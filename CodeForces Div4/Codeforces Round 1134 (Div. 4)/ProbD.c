#include <stdio.h>

int main(){
    int t;
    scanf("%d",&t);
    while (t>0)
    {
        int n;
        scanf("%d",&n);
        char S[10000007];
        scanf("%s",S);
        int count = 0;
        int arr[n];
        for(int i=0;i<n;i++){
            arr[i]= S[i]-'a';
        }
        int temp1=arr[0],temp2=arr[0];
        for(int i=0;i<n/2;i++){
            if(arr[i]!=arr[n-1-i]){
                    count += -arr[i] + arr[n-1-i] + temp2 - temp1;
                    if(temp1>=arr[i]){
                        arr[i]= temp1;
                    }
                    if(temp2<=arr[n-i-1]){
                        arr[i] = temp2;
                    }
                
            }
        }
        printf("%d\n",count);
        t--;
    }
    
    return 0;
}