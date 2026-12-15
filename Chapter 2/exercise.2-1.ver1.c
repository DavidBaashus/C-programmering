#include <stdio.h>
#include <limits.h>

main(){
    printf("signed char:    %d to %d\n", SCHAR_MIN, SCHAR_MAX);
    printf("unsigned char:  0 to %d\n", UCHAR_MAX);
    printf("char:           %d to %d\n", CHAR_MIN, CHAR_MAX);

    printf("signed short:   %d to %d\n", SHRT_MIN, SHRT_MAX);
    printf("unsigned short: 0 to %d\n", USHRT_MAX);

    printf("signed int:     %d to %d\n", INT_MIN, INT_MAX);
    printf("unsigned int:   0 to %u\n", UINT_MAX);

    printf("signed long:    %ld to %ld\n", LONG_MIN, LONG_MAX);
    printf("unsigned long:  0 to %lu\n", ULONG_MAX);
}