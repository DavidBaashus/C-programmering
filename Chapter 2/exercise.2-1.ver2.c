#include <stdio.h>

main(){
    unsigned char uc = 0;
    unsigned short us = 0;
    unsigned int ui = 0;
    unsigned long ul = 0;
    int cmax, smax, imax;
    long lmax;

    uc = uc - 1;
    us = us - 1;
    ui = ui - 1;
    ul = ul - 1;

    cmax = uc / 2;
    smax = us / 2;
    imax = ui / 2;
    lmax = ul / 2;

    printf("signed char:    %d to %d\n", -cmax - 1, cmax);
    printf("unsigned char:  0 to %d\n", uc);
    printf("signed short:   %d to %d\n", -smax - 1, smax);
    printf("unsigned short: 0 to %d\n", us);
    printf("signed int:     %d to %d\n", -imax - 1, imax);
    printf("unsigned int:   0 to %u\n", ui);
    printf("signed long:    %ld to %ld\n", -lmax - 1, lmax);
    printf("unsigned long:  0 to %lu\n", ul);
}