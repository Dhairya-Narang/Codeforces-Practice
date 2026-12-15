#include <stdio.h>
#include <string.h>

int main(){
    int n;
    scanf("%d",&n);
    char S[n*2+1][15];
    int ans = n;
    for(int i=0;i<n*2;i+=2){
        scanf("%s %s",S[i],S[i+1]);
        for(int j=0;j<i;j+=2){
            if(strcmp(S[i],S[j])==0 && strcmp(S[i+1],S[j+1])==0){
                ans--;
                break;
            }
        }
    }
    printf("%d",ans);
    return 0;
}