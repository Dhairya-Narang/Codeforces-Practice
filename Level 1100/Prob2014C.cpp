#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        long long n;
        cin >> n;
        vector<long long> arr(n);
        long long sum = 0;
        for(int i=0;i<n;i++){
            cin >> arr[i];
            sum += arr[i];
        }
        sort(arr.begin(),arr.end());
        if(n<=2){
            cout << -1 << endl;
        }else if (arr[n / 2] * 2 * n >= sum){
            long long med = arr[n / 2];
            long long x = med * (2 * n) - sum;
            cout << x+1 << endl;
        }else{
            cout << 0 << endl;
        }
        t--;
    }
}