#include <stdio.h>
#include <string.h>

int main(){
    int n;
    scanf("%d",&n);
    int S[n][13];
    for(int i=0;i<n;i++){
        scanf("%s",S[i]);
    }
    int max=0;
    int ans;
    for(int i=0;i<n;i++){
        int temp = 0;
        for(int j=0;j<n;j++){
            if(strcmp(S[i],S[j])==0){
                temp++;
            }
        }
        if(temp>max){
            max = temp;
            ans = i;
        }
    }
    printf("%s",S[ans]);
    return 0;
}