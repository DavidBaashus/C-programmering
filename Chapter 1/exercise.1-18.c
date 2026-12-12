#include <stdio.h>

#define MAXLINE 1000 /* maximum char length of a line we can store */
#define LONGLINE 80 

int getline(char line[], int maxline);

main(){

    int len, i; 
    char line[MAXLINE];

    while ((len = getline(line, MAXLINE)) > 0){
        for (i = 1; len - (1 + i) >= 0 && (line[len - (1 + i)] == ' ' || line[len - (1 + i)] == '\t'); ++i) {
            line[len - (1 + i)] = '\n';
            line[len - i] = '\0';
        }
        if (line[0] != '\n')
            printf("%s", line);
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