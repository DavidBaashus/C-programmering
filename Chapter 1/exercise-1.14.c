#include <stdio.h>

main(){
    int c; /* current char*/
    int i;
    int charsarray[256]; /*each index stands for charindexes*/

    for (i = 0; i < 256; ++i){ /*sets all slots in array to zero*/
        charsarray[i] = 0;
    }

    while((c = getchar()) != EOF){ /*getchar() gets numerical value of character and stores it in c*/
        ++charsarray[c]; 
    }

    for (i = 0; i < 256; ++i){ 
        printf("Det er %d av tegnet '%c'\n", charsarray[i], i);
    }
}