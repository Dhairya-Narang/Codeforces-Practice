#include <stdio.h>


int main(){
    int n,d;
    scanf("%d %d",&n,&d);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int move=0;
    for(int i=1;i<n;i++){
        if(arr[i]<arr[i-1]){
            move += (-arr[i] + arr[i-1])/d + 1;
            arr[i] += (((-arr[i] + arr[i-1])/d)+1)*d; 
        }else if(arr[i]==arr[i-1]){
            move++;
            arr[i]+=d;
        }
        
    }
    printf("%d",move);
    return 0;
}