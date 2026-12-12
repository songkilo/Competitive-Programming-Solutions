#include <stdio.h>

int main(){
    int d, sum, sum_min=0, sum_max=0, rem, i;
    int min[35], max[35];
    
    scanf("%d %d", &d ,&sum);
    
    for(i=0;i<d;i++){
        scanf("%d %d", &min[i], &max[i]);
        sum_min += min[i];
        sum_max += max[i];
    }

    if(sum>=sum_min && sum<=sum_max){
        printf("YES\n");
        rem = sum - sum_min;
        for(i=0;i<d;i++){
            if(rem>=max[i]-min[i]){
                printf("%d ",max[i]);
                rem-=(max[i]-min[i]);
            }
            else{
                if(rem<0){rem=0;}
                printf("%d ", min[i]+rem);
                rem=0;
        }}
    }
    else{ printf("NO");}

    return 0;
}