#include <stdio.h>

#define MAXLINE 1000    /* maximum length of a line we can store */

int getline(char line[], int maxline);
void copy(char to[], char from[]);

/* print the longest input line, with its true length */
main(){
    int len;              /* length of the first piece of a line */
    int more;             /* length of each extra piece */
    int total;            /* true length of the whole line */
    int max;              /* longest true length so far */
    char line[MAXLINE];   /* first piece of the current line */
    char rest[MAXLINE];   /* scratch space for extra pieces */
    char longest[MAXLINE];

    max = 0;
    while ((len = getline(line, MAXLINE)) > 0) {
        total = len;
        if (line[len-1] != '\n') {          /* line was cut off */
            while ((more = getline(rest, MAXLINE)) > 0) {
                total = total + more;
                if (rest[more-1] == '\n')   /* reached the end of the line */
                    break;
            }
        }
        if (total > max) {
            max = total;
            copy(longest, line);
        }
    }
    if (max > 0)
        printf("Length %d: %s\n", max, longest);
    return 0;
}

int getline(char s[], int lim){
    int c, i;

    for (i=0; i<lim-1 && (c=getchar()) != EOF && c !='\n'; ++i)
        s[i] = c;
    if (c == '\n'){
        s[i] = c;
        ++i;
    }
    s[i] = '\0';
    return i;
}

void copy(char to[], char from[]){
    int i;

    i = 0;
    while((to[i] = from[i]) != '\0')
        ++i;
}