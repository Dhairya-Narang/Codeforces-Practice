#include <stdio.h>

int compare(const void *a, const void *b){
    return (*(int*)a - *(int*)b);
}

int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    qsort(arr,n,sizeof(int),compare);
    int count = 1;
    int temp = 1;
    int max = 1;
    for(int i=1;i<n;i++){
        if(arr[i-1]==arr[i]){
            temp++;
            if(temp>max){
                max = temp;
            }
        }else{
            temp = 1;
            count++;
        }
    }
    printf("%d %d",max,count);
    return 0;
}