#include <stdio.h>
#include <string.h>

void remove_rep(int n,char S[]){
    for(int i=0;i>n-1;i++){
        if(S[i]==S[i+1]){
            S[i+1] = '\0';
        }
    }
}

int main(){
    int n;
    scanf("%d",&n);
    while(n>0){
        char S[10000003];
        char C[10000003];
        scanf("%s",S);
        strcpy(C,S);
        remove_rep(strlen(S),S);
        if(C[0]==1) C[0] = 0;
        else C[0] = 1;
        if(C[strlen(C)-1]==1) C[strlen(C)-1] = 0;
        else C[strlen(C)-1] = 1;
        remove_rep(strlen(C),C);
        printf("%lu\n",strlen(S)-strlen(C));
        n--;
    }
    return 0;
}