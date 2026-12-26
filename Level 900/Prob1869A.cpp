#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> arr(n);
        for(auto &x:arr) cin >> x;

        if (n % 2 == 0) {
            cout << 2 << '\n';
            cout << 1 << ' ' << n << '\n';
            cout << 1 << ' ' << n << '\n';
        } else {
            cout << 4 << '\n';
            cout << 1 << ' ' << n - 1 << '\n';
            cout << 1 << ' ' << n - 1 << '\n';
            cout << n - 1 << ' ' << n << '\n';
            cout << n - 1 << ' ' << n << '\n';
        }
    }

    return 0;
}