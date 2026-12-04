/* -*- C++ -*-
 *
 *  graphics_neon.cpp - graphics routines using AArch64 NEON cpu functionality
 *
 *  This program is free software; you can redistribute it and/or modify
 *  it under the terms of the GNU General Public License as published by
 *  the Free Software Foundation; either version 2 of the License, or
 *  (at your option) any later version.
 *
 *  This program is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *  GNU General Public License for more details.
 *
 *  You should have received a copy of the GNU General Public License
 *  along with this program; if not, see <http://www.gnu.org/licenses/>
 *  or write to the Free Software Foundation, Inc.,
 *  59 Temple Place, Suite 330, Boston, MA  02111-1307  USA
 */

#ifdef USE_AARCH64_GFX

#include <math.h>
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

#include "graphics_sum.h"
#include "graphics_blend.h"

extern "C" {
    int imagefilter_effectblend_neon(uint32_t*, uint32_t*, uint32_t*, uint32_t, int);
}

namespace ons_gfx {

typedef unsigned int uint32_t;

int imageFilterEffectBlend_NEON(uint32_t *dst_buffer, uint32_t *src1_buffer, uint32_t *src2_buffer, uint32_t mask2, int length)
{
    int n = length;

    // Compute first few values so we're on a 16-byte boundary in dst_buffer
/*    while( (((uintptr_t)dst_buffer & 0xF) > 0) && (n > 0) ) {
        BLEND_EFFECT_PIXEL();
        --n; ++dst_buffer; ++src1_buffer; ++src2_buffer;
    } */

    // Do bulk of processing using NEON (process 4 32bit (BGRA) pixels)
    // load alpha1, double-up (0x000000vv -> 0x00vv00vv)
    imagefilter_effectblend_neon(dst_buffer, src1_buffer, src2_buffer, mask2, length);

    // If any pixels are left over, deal with them individually
//    ++n;
    while(--n > 0) {
        BLEND_EFFECT_PIXEL();
        ++dst_buffer, ++src1_buffer, ++src2_buffer;
    }

    return length - n;
}

}//namespace ons_gfx

#endif //USE_AARCH64_GFX
