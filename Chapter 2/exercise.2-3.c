#include <stdio.h>

int htoi(char s[]);

main(){
    printf("%d\n", htoi("4F"));
    printf("%d\n", htoi("1A"));
    printf("%d\n", htoi("ff"));
}

int htoi(char s[]){
    int i;
    int value = 0;
    int n = 0;
    
    for(i = 0; s[i] != '\0'; ++i){
        if ((s[i] >= '0') && (s[i] <= '9')){
            value = s[i] - '0';
        }
        else if ((s[i] >= 'A') && (s[i] <= 'F')){
            value = s[i] - 'A' + 10;
        }
        else if ((s[i] >= 'a') && (s[i] <= 'f')){
            value = s[i] - 'a' + 10;
        }

        n = n * 16 + value;
    }     

    return n;
}