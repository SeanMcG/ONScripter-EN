/* -*- C++ -*-
 *
 *  graphics_neon.h - graphics routines using AArch64 NEON cpu functionality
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

#ifndef __GRAPHICS_NEON_H__
#define __GRAPHICS_NEON_H__

#ifdef USE_AARCH64_GFX
namespace ons_gfx {

//void imageFilterMean_NEON(unsigned char *src1, unsigned char *src2, unsigned char *dst, int length);
//void imageFilterAddTo_NEON(unsigned char *dst, unsigned char *src, int length);
//void imageFilterSubFrom_NEON(unsigned char *dst, unsigned char *src, int length);
//int imageFilterBlend_NEON(uint32_t *dst_buffer, uint32_t *src_buffer, uint8_t *alphap, int alpha, int length);
int imageFilterEffectBlend_NEON(uint32_t *dst_buffer, uint32_t *src1_buffer, uint32_t *src2_buffer, uint32_t mask2, int length);
//int imageFilterEffectMaskBlend_NEON(uint32_t *dst_buffer, uint32_t *src1_buffer, uint32_t *src2_buffer, uint32_t *mask_buffer, uint32_t is_crossfade, uint32_t mask_value, int length);

}
#endif //USE_AARCH64_GFX

#endif // __GRAPHICS_NEON_H__
