#include <stdio.h>
#include <string.h>

int main(){
    int n, i;
    char s[100][200];
    scanf("%d", &n);
    for(i=0;i<n;i++){
        scanf("%s", s[i]);
    }
    for(i=0;i<n;i++){
        if(strlen(s[i])<=10){
            printf("%s\n", s[i]);
        }
        else{
            printf("%c%d%c\n", s[i][0], strlen(s[i])-2, s[i][strlen(s[i])-1]);
        }
    }
    return 0;
}