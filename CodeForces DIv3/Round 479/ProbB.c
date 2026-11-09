#include <stdio.h>


int main(){
    int n;
    char S[105];
    scanf("%d %s",&n,S);
    int max=0;
    char a=S[0],b=S[1];
    for(int i=1;i<n;i++){
        int count=0;
        for(int j=1;j<n;j++){
            if(i!=j){
                if(S[i]==S[j] && S[j-1]==S[i-1]){
                    count++;
                }
            }
        }
        if(max<count){
            max = count;
            a = S[i-1];b = S[i];
        }
    }
    printf("%c%c",a,b);
    return 0;
}