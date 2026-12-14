#include <stdio.h>

#define LINELIMIT 1000
#define SPLITINTERVAL 10

main(){
    int i, j, c;
    int column_counter = 0;
    int line[LINELIMIT];

    while((c = getchar()) != EOF){
        if(column_counter == LINELIMIT){
            printf("err: too long line");
        } 
        line[column_counter] = c;
        ++column_counter;
        if(column_counter == SPLITINTERVAL){
            for(j = 1; (line[column_counter - j]) != ' ' && (line[column_counter - j] != '\t'); ++j){}
            line[column_counter - j] = '\n'; 
            for(i = 0; i <= (column_counter - j); ++i){
                putchar(line[i]);
            }
            for(i = 0; i < (j - 1); ++i){
                line[i] = line[column_counter - j + 1 + i];
            }
            column_counter = j - 1;             
        }   
    }
}