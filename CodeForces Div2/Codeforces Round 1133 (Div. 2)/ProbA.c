#include <stdio.h>
#include <stdbool.h>

int main(){
    int t;
    scanf("%d",&t);
    while(t>0){
        int n,k;
        scanf("%d %d",&n,&k);
        long long arr1[n],arr2[n];
        for(int i=0;i<n;i++){
            scanf("%lld",&arr1[i]);
        }
        for(int i=0;i<n;i++){
            scanf("%lld",&arr2[i]);
        }
        bool ans = true;
        for(int i=0;i<n;i++){
            bool f=true;
            for(int j=0;j<n;j++){
                if((arr2[j]%2==0 && arr1[i]%2==0) || (arr2[j]%2!=0 && arr1[i]%2!=0) || (arr2[j]%2==0 && k%2==0) || (arr2[j]%2!=0 && k%2!=0)){
                    arr2[j]='\0';
                    f=false; 
                    break;
                }
            }
            if(f==true){
                ans=false;
                break;
            }
        }
        if(ans==true){
            printf("YES\n");
        }else{
            printf("NO\n");
        }

        t--;
    }
    return 0;
}