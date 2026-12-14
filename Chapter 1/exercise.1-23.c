#include <stdio.h>

#define STATECODE 0 
#define STATECOMMENT 1
#define STATESTRING 2
#define STATECHARCONST 3

main(){
    int state = 0;
    while((c = getchar()) != EOF){

        if(state == STATECODE && c == '/'){
            next = getchar();
            if(next == '/' || next == '*'){
                state = STATECOMMENT;
            }
            else{
                ungetc(next, stdin); // steps getchar() back by one increment
            }
        }

        if(state == STATECOMMENT && c == '*'){
            next = getchar();
            if(next == '/'){
                state = STATECODE;
            }
            else{
                ungetc(next, stdin); // steps getchar() back by one increment
            }            
        }
    }
}