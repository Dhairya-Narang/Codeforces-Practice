#include <stdio.h>

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int main(){
    int n,m;
    scanf("%d %d",&n,&m);
    int arr[n];
    int ans=0;
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    qsort(arr,n,sizeof(int),compare);
    for(int i=0;i<m;i++){
        if(arr[i]<0){
            ans+=arr[i];
        }
    }
    printf("%d",-ans);
    return 0;
}