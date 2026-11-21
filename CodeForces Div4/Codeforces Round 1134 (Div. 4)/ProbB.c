#include <stdio.h>


int main(){
    int t;
    scanf("%d",&t);
    while (t>0)
    {
        int n;
        scanf("%d",&n);
        char S[100005];
        scanf("%s",S);
        int count = 0;
        char temp = 'R';
        for(int i=0;i<n;i++){
            if(temp != S[i]){
                count++;
                if(S[i]=='R') temp = 'R';
                else temp = 'B';
            }
            if(temp=='R') temp = 'B';
            else temp = 'R';
         }
        printf("%d\n",count);
        t--;
    }
    return 0;
}