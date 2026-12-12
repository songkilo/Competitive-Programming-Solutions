#include <stdio.h>

int main(){
    int i, d, s1, s2, s3, pro=0;
    scanf("%d",&d);
    for(i=0;i<d;i++){
        scanf("%d %d %d", &s1, &s2, &s3);
        if(s1+s2+s3>1){
            pro++;
        }
    }
    printf("%d", pro);
    return 0;
}