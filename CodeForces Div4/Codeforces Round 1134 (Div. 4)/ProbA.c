#include <stdio.h>

void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(){
    int t;
    scanf("%d",&t);
    while(t>0){
        int a,b,c;
        scanf("%d %d %d",&a,&b,&c);
        if(a>b){
            swap(&a,&b);
        }
        if(b>c){
            swap(&b,&c);
        }
        if(a>b){
            swap(&a,&b);
        }
        if(a+1==b && b+1==c){
            printf("YES\n");
        }else{
            printf("NO\n");
        }
        t--;
    }
    return 0;
}