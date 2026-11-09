#include <stdio.h>


int main(){
    int n,P1,P2,P3,T1,T2;
    scanf("%d %d %d %d %d %d",&n,&P1,&P2,&P3,&T1,&T2);
    int ans=0;
    int l,r;
    scanf("%d %d",&l,&r);
    ans += P1*(r-l);
    n--;
    while (n>0){
        int e,f;
        scanf("%d %d",&e,&f);
        int duration = e-r;
        if(duration>T1){
        ans += T1*P1;
        duration -= T1;
            if(duration>T2){
                ans += T2*P2;
                duration -= T2;
                if(duration>0){
                    ans += duration*P3; 
                }
            }else{
                ans += duration*P2; 
            }
            
        }else{
            ans += duration*P1;
        }
        
        ans += P1*(f-e);
        l=e;r=f;
        n--;
    }
    printf("%d",ans);
    return 0;
}