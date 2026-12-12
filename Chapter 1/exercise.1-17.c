#include <stdio.h>

#define MAXLINE 1000 /* maximum char length of a line we can store */
#define LONGLINE 80 

int getline(char line[], int maxline);

/*"Write a program that print all input lines that are greater than 80 characters"*/
main(){

    int len; /*length of current line*/
    char line[MAXLINE];

    while ((len = getline(line, MAXLINE)) > 0){
        if(len > LONGLINE){
            printf("%s", line);
        }
    }
}

int getline(char s[], int lim){
    int c, i;

    for (i=0; i < lim-1 && (c = getchar()) != EOF && c != '\n'; ++i)
        s[i] = c;
    if (c == '\n'){
        s[i] = c;
        ++i;
    }
    s[i] = '\0';
    return i;
}