#include <stdio.h>
#include <string.h>

int main(){
    int t, cur, i, j, n;
    char s[200000];
    scanf("%d",&t);

    for(i=0;i<t;i++){
        int f=1;
        scanf("%d", &n);
        scanf("%s", s);
        if(strlen(s)>0){
            for(j=0;j<n-1;j++){
                if(s[j]!=s[j+1]){
                    f++;
                }
            }
            
            cur=n;
            
            for(j=1;j<n-1;j++){
                int rem = (s[j]!=s[j-1])+(s[j]!=s[j+1]);
                int com = (s[j-1]!=s[j+1]);
                int min = f-rem+com;
                if(cur>min){
                    cur=min;
                }
            }
            printf("%d\n", cur);
        }
        else{
            printf("0\n");
        }

    }    
    return 0;
}