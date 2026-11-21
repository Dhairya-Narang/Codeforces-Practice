#include <stdio.h>
#include <stdbool.h>



int main(){
    int n,k;
    scanf("%d %d",&n,&k);
    int arr[1010];
    int a=0;
    for(int i=2;i<=n;i++){
        bool f=true;
        for(int j=2;j<i;j++){
            if(i%j==0){
                f=false;
                break;
            }
        }
        if(f==true){
            arr[a]=i;
            a++;
        }
    }
    for(int i=1;i<a;i++){
        if(arr[i-1]+arr[i]+1<=n){
            bool f=true;
            for(int j=2;j<(arr[i-1]+arr[i]+1);j++){
                if((arr[i-1]+arr[i]+1)%j==0){
                    f=false;
                    break;
                }
            }
            if(f==true){
                k--;
            }
        }
    }
    if(k<=0){
        printf("YES");
    }else{
        printf("NO");
    }

    return 0;
}