#include <stdio.h>

#define IN  1   /* inside a word */
#define OUT 0   /* outside a word */

/* count chars in word and displays a histograph */
main()
{   
    int c; /* current char*/
    int state; /*status of insisde or outside a word*/
    int len; /*length of a word*/
    int i;
    int nwordswithchars[24]; /* stores intagers representing how many words have as many chars as the intager*/

    for (i = 0; i < 24 ; ++i){ /*sets all slots in array to zero*/
        nwordswithchars[i] = 0;
    }

    len = 0;
    state = OUT;

    while ((c = getchar()) != EOF){ /*while currect char is not End Of File*/
        if(c == ' ' || c == '\t' || c == '\n'){
            if(state == IN){ /*adds the count in the index that is as long as the word*/
                state = OUT;
                if(len < 24){ /*protects array from too long input*/
                    ++nwordswithchars[len];
                }
                len = 0;
            }
        }
        else{
            state = IN;
            ++len;
        }
    }

    if(state == IN){ /*includes word if the char just before EOF is aport of a word*/
        state = OUT;
        if(len < 24){ /*protects array from too long input*/
            ++nwordswithchars[len];
        }
        len = 0;
    }

    for (i = 1; i < 24; ++i)
    printf("Det er saa mange ord med '%d' antall chars: %d\n", i, nwordswithchars[i]);
}