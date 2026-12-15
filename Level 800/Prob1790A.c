#include <stdio.h>
#include <string.h>

int main(){
    int n;
    scanf("%d",&n);
    char arr[36] = "314159265358979323846264338327";
    while (n>0){
        char S[36];
        int i=0;
        scanf("%s",S);
        int l = strlen(S);
        while(l>0){
            if(arr[i]!=S[i]){
                break;
            }else{
                i++;
            }
            l--;
        }
        printf("%d\n",i);
        n--;
    }

    return 0;
}