#include <stdio.h>

void squeeze(char s[], char t[]){
    int i, j;
    int k = 0;

    for(i = 0; s[i] != '\0'; ++i){
        for(j = 0; t[j] != '\0'; ++j){
            if(s[i] == t[j]){
                break;
            }
        }
        if (t[j] == '\0') {  
        s[k] = s[i];
        ++k;
        }
    }   
    s[k] = '\0'; 
}