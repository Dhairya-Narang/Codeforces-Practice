#include <stdio.h>

int compare(const void *a, const void *b){
    return (*(long long*)a - *(long long*)b);
}

int main(){
    int t;
    scanf("%d",&t);
    while(t>0){
        int n;
        scanf("%d",&n);
        long long arr[n];
        for(int i=0;i<n;i++){
            scanf("%lld",&arr[i]);
        }
        qsort(arr,n,sizeof(long long),compare);
        int count=n;
        int temp=0;
        for(int i=0;i<n-1;i++){
            if(arr[i]==arr[i+1]){
                temp++;
                if(temp>=2){
                    count--;
                }
            }else{
                temp=0;
            }
        }
        printf("%d\n",count);
        if(n%2!=0){
            for(int i=1;i<n;i+=2){
                printf("%lld ",arr[i]);
            }
        }else{
            for(int i=0;i<n;i+=2){
                printf("%lld ",arr[i]);
            }
        }
        for(int i=n-1;i>=0;i-=2){
            printf("%lld ",arr[i]);
        }
        printf("\n");
        t--;
    }
    return 0;
}