/* lovingly borrowed from FFmpeg */
#define ELF
#define FUNC
#define EXTERN_ASM
#define AARCH64_VALID_JUMP_TARGET
#define AARCH64_VALID_CALL_TARGET

.macro  function name, export=0, jumpable=0, align=4
    .macro endfunc
ELF     .size   \name, . - \name
FUNC    .endfunc
        .purgem endfunc
    .endm
        .text
        .align          \align
    .if \export
        .global EXTERN_ASM\name
ELF     .type   EXTERN_ASM\name, %function
FUNC    .func   EXTERN_ASM\name
EXTERN_ASM\name:
    .if \jumpable
        AARCH64_VALID_JUMP_TARGET
    .else
        AARCH64_VALID_CALL_TARGET
    .endif
    .else
ELF     .type   \name, %function
FUNC    .func   \name
\name:
    .endif
.endm
