#include <stdio.h>


int main(){
    int n , x;
    scanf("%d %d",&n,&x);
    int overlap_start = 0;
    int overlap_end =  1000;
    while(n>0){
        int a,b;
        scanf("%d %d",&a,&b);
        if(a>b){
            int temp = a;
            a = b;
            b = temp;
        }
        if(a>overlap_start){
            overlap_start=a;
        }
        if(b<overlap_end){
            overlap_end=b;
        }
        n--;
    }
    if(overlap_start>overlap_end){
        printf("-1");
    }else if(overlap_start<=x && overlap_end>=x){
        printf("0");
    }else if(overlap_start>x){
        printf("%d",overlap_start-x);
    }else{
        printf("%d",-overlap_end+x);
    }
    return 0;
}