#include <stdio.h>
#include <stdbool.h>

void swap1(int* xp, int* yp){
    int temp = *xp;
    *xp = *yp;
    *yp = temp;
}

void swap(long long* xp, long long* yp){
    long long temp = *xp;
    *xp = *yp;
    *yp = temp;
}

void bubbleSort(int arr[], int n, long long arr1[]){
    int i, j;
    bool swapped;
    for (i = 0; i < n - 1; i++) {
        swapped = false;
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap1(&arr[j], &arr[j + 1]);
                swap(&arr1[j], &arr1[j + 1]);
                swapped = true;
            }
        }

        if (swapped == false)
            break;
    }
}


int main(){
    long long m;
    int n;
    scanf("%lld %d",&m,&n);
    long long arr_a[n];
    int arr_b[n];;
    for(int i=0;i<n;i++){
        scanf("%lld %d",&arr_a[i],&arr_b[i]);
    }
    bubbleSort(arr_b, n, arr_a);
    int i=n-1;
    int ans = 0;
    while (m>0 && n!=0){
        if(m<=arr_a[i]){
            ans+= m*arr_b[i];
            break;
        }else{
            ans+= arr_a[i]*arr_b[i];
            m-=arr_a[i];
            i--;
        }
        n--;
    }
    printf("%d",ans);
    return 0;
}