#include <stdio.h>
#include <stdbool.h>

void swap(int* xp, int* yp){
    int temp = *xp;
    *xp = *yp;
    *yp = temp;
}

void bubbleSort(int arr[], int n , int arr1[]){
    int i, j;
    bool swapped;
    for (i = 0; i < n - 1; i++) {
        swapped = false;
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
                swap(&arr1[j], &arr1[j + 1]);
                swapped = true;
            }
        }

        if (swapped == false)
            break;
    }
}

int main(){
    int s,t;
    scanf("%d %d",&s,&t);
    bool f=true;
    int arrx[t],arry[t];
    int i=0;
    int n = t;
    while(t>0){
        scanf("%d %d",&arrx[i],&arry[i]);
        i++;
        t--;
    }
    bubbleSort(arrx , n , arry);
    for(int k=0;k<n;k++){
        if(arrx[k]<s){
            s += arry[k];
        }else{
            f=false;
            break;
        }
    }
    if(f==true){
        printf("YES");
    }else{
        printf("NO");
    }
    return 0;
}