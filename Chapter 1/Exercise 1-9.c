#include <stdio.h>

main(){
    int c;
    int blanks = ' ';

    while((c = getchar()) != EOF)
        if(blanks <= 1){
            putchar(c);
        }    
}