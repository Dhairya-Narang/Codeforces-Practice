#include <stdio.h>


int main(){
    int t;
    scanf("%d",&t);
    while (t>0)
    {
        int n;
        scanf("%d",&n);
        if(n<=3){
            printf("-1\n");
        }else{
            if(n%2==0){
                for(int i=n;i>1;i--){
                    printf("%d ",i);
                }
                printf("1\n");
            }else{
                printf("%d ",n-1);
                printf("%d ",n);
                for(int i=n-2;i>2;i--){
                    printf("%d ",i);
                }
                printf("1 ");
                printf("2\n");
            
            }
        }
        t--;
    }
    
    return 0;
}