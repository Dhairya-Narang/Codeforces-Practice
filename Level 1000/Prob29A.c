#include <stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int x[n];
    int d[n];
    int sum[n];
    for(int i=0;i<n;i++){
        scanf("%d %d",&x[i],&d[i]);
        sum[i]=x[i]+d[i];
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(x[i]==sum[j]){
                if(sum[i]==x[j]){
                    printf("YES");
                    return 0;
                }
            }
        }
    }
    printf("NO");
    return 0;
}