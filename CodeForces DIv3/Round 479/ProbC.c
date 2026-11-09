#include <stdio.h>

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int main(){
    int n,k;
    scanf("%d %d",&n,&k);
    long long arr[n];
    for(int i=0;i<n;i++){
        scanf("%lld",&arr[i]);
    }
    qsort(arr,n,sizeof(long long),compare);
    if (k == 0) {
        if (arr[0] > 1) {
            printf("1\n");
        } else {
            printf("-1\n");
        }
    } 
    else {
        if (k < n && arr[k - 1] == arr[k]) {
            printf("-1\n");
        } else {
            printf("%lld\n", arr[k - 1]);
        }
    }
    return 0; 
}