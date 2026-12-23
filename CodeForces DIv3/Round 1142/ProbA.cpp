#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        int n;
        cin >> n;
        vector<long long> arr(n);
        for(int i=0;i<n;i++) cin >> arr[i];

        long long ans = max(arr[0], arr[n - 1]) - 1;

        for (int i = 1; i < n - 1; i++) {
            ans = max(ans, arr[i] - 2);
        }
        cout << ans << endl;
        t--; 
    }
}