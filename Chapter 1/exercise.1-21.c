#include <stdio.h>

#define TABLENGTH 8
#define RESET 0

main(){
    int c, i;
    int blank_counter = 0;
    int column_counter = 0;
    
    while((c = getchar()) != EOF){
        if(c == ' '){
            ++blank_counter;
            ++column_counter;
            if(column_counter == TABLENGTH){
                putchar('\t');
                column_counter = blank_counter = RESET;
            }
        }
        else{
            for(i = 0; (i < blank_counter); ++i){
                putchar(' ');
            }
            putchar(c);
            blank_counter = RESET;
            if(c == '\n'){
                column_counter = RESET;
            }
            else{
                ++column_counter;
                if(column_counter == TABLENGTH){
                    column_counter = RESET;
                }
            }
        }
    }
}