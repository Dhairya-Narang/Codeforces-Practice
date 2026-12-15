#include <stdio.h>


int main(){
    FILE *in = fopen("input.txt","r");
    FILE *out = fopen("output.txt","w");
    int n;
    fscanf(in,"%d",&n);
    int arr[4]={0};
    arr[n]=1;
    for(int i=0;i<3;i++){
        int a,b;
        fscanf(in,"%d %d",&a,&b);
        int temp = arr[a];
        arr[a] = arr[b];
        arr[b] = temp;
    }
    for(int i=1;i<4;i++){
        if(arr[i]==1){
            fprintf(out,"%d",i);
            break;
        }
    }
    fclose(in);
    fclose(out);
    return 0;
}