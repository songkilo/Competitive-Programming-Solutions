#include <stdio.h>

int main(){
    int m, n;
    scanf("%d %d", &m, &n);
    if(m%2==0){
        printf("%d",(m/2)*n);
    }
    else
    {
        printf("%d", (m/2*n)+(n/2));
    }
    return 0;
}