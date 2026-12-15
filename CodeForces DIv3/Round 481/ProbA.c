#include <stdio.h>
#include <stdbool.h>


int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int count = n;
    for(int i=n-1;i>-1;i--){
        bool f=false;
        for(int j=n-1;j>i;j--){
            if(arr[i]==arr[j]){
                f=true;
                break;
            }
        }
        if(f==true){
            arr[i] = 0;
            count--;
        }
    }
    printf("%d\n",count);
    for(int i=0;i<n;i++){
        if(arr[i]!=0){
            printf("%d ",arr[i]);
        }
    }
    return 0;
}