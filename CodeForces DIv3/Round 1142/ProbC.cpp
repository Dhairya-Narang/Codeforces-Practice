#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        int n;
        long long s;
        cin >> n >> s;
        long long sum = 1LL*n*(n+1)/2;
        if(s<sum) cout << "-1" << endl;
        else {
            long long e = s-sum;
                
            long long x = e/n;
            long long r = e%n;

            for (int i = 1; i <= n; i++) {
                long long ans = i + x;
                if (i > n - r) ans++;
                cout << ans << " ";
            }
            cout << endl;
            t--;
        }
    }
}