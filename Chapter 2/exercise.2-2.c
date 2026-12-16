#include <stdio.h>

main(){
    i = 0;
    while (1) {
        if (i >= lim - 1)
            break;
        c = getchar();
        if (c == '\n')
            break;
        if (c == EOF)
            break;
        s[i] = c;
        ++i;
    }
}    