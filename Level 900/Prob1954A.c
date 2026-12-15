#include <stdio.h>


int main(){
    int t;
    scanf("%d",&t);
    while(t>0){
        int a,b,c;
        scanf("%d %d %d",&a,&b,&c);
        if(a==1 || b==1){
            printf("NO\n");
        }else if(a<=b){
            if(a>c){
                printf("YES\n");
            }else printf("NO\n");
        }else{
            if(a/b>c){
                printf("YES\n");
            }else printf("NO\n");
        }
        t--;
    }

    return 0;
}