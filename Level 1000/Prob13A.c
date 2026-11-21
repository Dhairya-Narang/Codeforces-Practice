#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main(){
    int A;
    scanf("%d",&A);
    int X;
    int n = A;
    int temp = n;
    int sum = 0;
    while (A>2)
    {
        int temp = n;
        A--;
        while (temp > 0) {
            sum += temp % A;
            temp = temp / A;
        }
    }
    int g = gcd(sum, n-2);
    printf("%d/%d",sum/g,(n-2)/g);
    return 0;
}