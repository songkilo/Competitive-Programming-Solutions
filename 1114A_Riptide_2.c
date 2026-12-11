#include <stdio.h>

void Check(int a,int b,int c,int n){
    if(a==b || b==c || a==c){
            printf("%d\n", n);
    }
    else{
        if(a>b&&a>c){
            if(b>c){
                a--;
                c++;
            }
            else{
                a--;
                b++;
            }
        }
        else if(b>a&&b>c){
            if(c>a){
                b--;
                a++;
            }
            else{
                b--;
                c++;
            }
        }
        else{
            if(b>a){
                c--;
                a++;
            }
            else{
                c--;
                b++;
            }
        }
        n++;
        Check(a, b, c, n);
    }
}

int main(){
    int a, b, c, t, i;
    scanf("%d", &t);
    for(i=0;i<t;i++){
        int n=0;
        scanf("%d %d %d", &a, &b, &c);
        Check(a, b, c, n);
    }
    return 0;
}