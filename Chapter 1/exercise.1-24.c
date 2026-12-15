#include <stdio.h>

#define STATECODE 0 
#define STATEBLOCKCOMMENT 1
#define STATELINECOMMENT 2
#define STATESTRING 3
#define STATECHARCONST 4

main(){
    int c, next;
    int state = 0;
    int line = 1;
    int errors = 0;
    int parenthesiscounter = 0;
    int bracketcounter = 0;
    int bracecounter = 0;

    while((c = getchar()) != EOF){ 

        if(c == '\n'){
            ++line;
        }
        
        if(state == STATECODE && c == '/'){
            next = getchar();
            if(next == '*'){
                state = STATEBLOCKCOMMENT;
            }
            else if(next == '/'){
                state = STATELINECOMMENT;
            }
            else{
                ungetc(next, stdin);
            }
        }
        else if(state == STATEBLOCKCOMMENT && c == '*'){
            next = getchar();
            if(next == '/'){
                state = STATECODE;
                continue;
            }
            else{
                ungetc(next, stdin);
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
            getchar();
            continue;
        }
        else if(state == STATECHARCONST && c == '\''){
            state = STATECODE;
        }

        if(state == STATECODE){
            if(c == '('){
                ++parenthesiscounter;
            }
            else if(c == ')'){
                --parenthesiscounter;
                if(parenthesiscounter < 0){
                    printf("line %d: unexpected )\n", line);
                    parenthesiscounter = 0;
                    ++errors;
                }
            }
            else if(c == '['){
                ++bracketcounter;
            }
            else if(c == ']'){
                --bracketcounter;
                if(bracketcounter < 0){
                    printf("line %d: unexpected ]\n", line);
                    bracketcounter = 0;
                    ++errors;
                }
            }
            else if(c == '{'){
                ++bracecounter;
            }
            else if(c == '}'){
                --bracecounter;
                if(bracecounter < 0){
                    printf("line %d: unexpected }\n", line);
                    bracecounter = 0;
                    ++errors;
                }
            }
        }
    }

    if(parenthesiscounter > 0){
        printf("missing %d )\n", parenthesiscounter);
        ++errors;
    }
    if(bracketcounter > 0){
        printf("missing %d ]\n", bracketcounter);
        ++errors;
    }
    if(bracecounter > 0){
        printf("missing %d }\n", bracecounter);
        ++errors;
    }
    if(state == STATEBLOCKCOMMENT){
        printf("unterminated comment\n");
        ++errors;
    }
    if(state == STATESTRING || state == STATECHARCONST){
        printf("unterminated quote\n");
        ++errors;
    }
    if(errors == 0){
        printf("no errors found\n");
    }
}