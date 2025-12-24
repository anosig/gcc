/* Useful if you wish to make target-specific GCC changes. */
#undef TARGET_ANOS
#define TARGET_ANOS 1

/* Disable red zone by default on x86-64 */
#undef TARGET_DEFAULT
#define TARGET_DEFAULT (TARGET_DEFAULT | MASK_NO_RED_ZONE)

/* Default arguments for i686-anos-gcc/x86_64-anos-gcc */
#undef LIB_SPEC
#define LIB_SPEC "-lc" /* link against C standard library */

/* Files that are linked before user code.
   The %s tells GCC to look for these files in the library directory. */
#undef STARTFILE_SPEC
#define STARTFILE_SPEC "crt0.o%s crti.o%s crtbegin.o%s"

/* Files that are linked after user code. */
#undef ENDFILE_SPEC
#define ENDFILE_SPEC "crtend.o%s crtn.o%s"

/* Additional predefined macros. */
#undef TARGET_OS_CPP_BUILTINS
#define TARGET_OS_CPP_BUILTINS()      \
    do {                              \
      builtin_define ("anos");        \
      builtin_define ("unix");        \
      builtin_assert ("system=anos"); \
      builtin_assert ("system=unix"); \
    } while(0);
