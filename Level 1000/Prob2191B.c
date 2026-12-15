#include <stdio.h>
#include <stdbool.h>

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int mex(int a , int b ,int arr[]){
    int temp[b-a+1];
    for(int i=0;i<b-a+1;i++){
        temp[i] = arr[a+i];
    }
    qsort(temp,b-a+1,sizeof(int),compare);
    for(int i=0;i<b-a+1;i++){
        if(temp[i]!=i){
            return i;
        }
    }
    return arr[b-a]+1;
}

int main(){
    int n;
    scanf("%d",&n);
    while(n>0){
        int a;
        scanf("%d",&a);
        int arr[a];
        for(int i=0;i<a;i++){
            scanf("%d",&arr[i]);
        }
        bool f=true;
        for(int i=0;i<a-1;i++){
            if(mex(0,i,arr)==mex(i+1,a-1,arr) || mex(0,a-2-i,arr)==mex(a-1-i,a-1,arr)){
                printf("NO\n");
                f=false;
                break;
            }
        }
        if(f==true) printf("YES\n");
        n--;
    }
    return 0;
}