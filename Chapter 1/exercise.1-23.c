#include <stdio.h>

#define STATECODE 0 
#define STATEBLOCKCOMMENT 1
#define STATELINECOMMENT 2
#define STATESTRING 3
#define STATECHARCONST 4

main(){
    int c, next;
    int state = 0;

    while((c = getchar()) != EOF){

        if(state == STATECODE && c == '/'){
            next = getchar();
            if(next == '*'){
                state = STATEBLOCKCOMMENT;
            }
            else if(next == '/'){
                state = STATELINECOMMENT;
            }
            else{
                ungetc(next, stdin); /* steps getchar() back by one increment */
            }
        }

        else if(state == STATEBLOCKCOMMENT && c == '*'){
            next = getchar();
            if(next == '/'){
                state = STATECODE;
                continue;
            }
            else{
                ungetc(next, stdin); /* steps getchar() back by one increment */
            }            
        }

        else if(state == STATELINECOMMENT && c == '\n'){
            state = STATECODE;
        }
        
        else if(state == STATECODE && c == '"'){
            state = STATESTRING;
        }

        else if(state == STATESTRING && c == '"'){
            state = STATECODE;
        }     
        
        else if(state == STATECODE && c == '\''){
            state = STATECHARCONST;
        }
        else if((state == STATESTRING || state == STATECHARCONST) && c == '\\'){
            putchar(c);
            putchar(getchar());
            continue;
        }
        else if(state == STATECHARCONST && c == '\''){
            state = STATECODE;
        }

        if(state != STATEBLOCKCOMMENT && state != STATELINECOMMENT){
            putchar(c);
        }
    }
}