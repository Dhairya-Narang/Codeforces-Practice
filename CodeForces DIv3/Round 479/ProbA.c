#include <stdio.h>


int main(){
    long long n;
    int k;
    scanf("%lld %d",&n,&k);
    while (k>0)
    {
        if(n%10==0){
            n /= 10;
        }else{
            n--;
        }
        k--;
    }
    printf("%lld",n);
    return 0;
}