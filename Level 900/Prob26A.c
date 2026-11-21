#include <stdio.h>
 
int main(){
    int n;
    scanf("%d",&n);
    int prime[3001] = {0};
    for(int i = 2; i <= n; i++){
        if (prime[i] == 0){
            for (int j = i; j <= n; j += i){
                prime[j]++;
            }
        }
    }
    int count = 0;
    for (int i = 6; i <= n; i++) {
        if (prime[i] == 2) {
            count++;
        }
    }
    printf("%d",count);
    return 0;
}