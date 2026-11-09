#include <stdio.h>


int main(){
    int t;
    scanf("%d",&t);
    while (t>0)
    {
        int  n;
        scanf("%d",&n);
        int x = n/2;
        int y = n-x;
        int ans = x*y;
        printf("%d\n",ans);
        t--;
    }
    
    return 0;
}