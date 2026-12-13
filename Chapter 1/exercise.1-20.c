#include <stdio.h>

main(){
    int i, c;
    int column_counter = 0;
    int tablenght = 8;

    while((c = getchar()) != EOF){
        if(c == '\t'){
            for (i = 0; i < tablenght - column_counter; i++) {
                putchar('.');
            }
            column_counter = 0;
        }                                           
        else{
            putchar(c);
            ++column_counter;
        }
        if((column_counter >= tablenght) || (c == '\n')){
            column_counter = 0;
        }
    }
}