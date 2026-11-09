#include <stdio.h>

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int main(){
    int t;
    scanf("%d",&t);
    int arr[t];
    for(int i=0;i<t;i++){
        scanf("%d",&arr[i]);
    }
    qsort(arr,t,sizeof(int),compare);
    int sum1 = 0;
    int sum2 = 0;
    int a=0;
    int b=t-1;
    int count=0;
    for(int i=0;i<t;i++){
        if(sum1 > sum2){
            sum2 += arr[a];
            a++;
        }else{
            sum1+=arr[b];
            b--;
            count++;
        }
    }
    if(sum1<=sum2){
        count++;
    }
    printf("%d",count);
    return 0;
}