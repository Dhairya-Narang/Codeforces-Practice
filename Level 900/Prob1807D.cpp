#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        long long n,q;
        cin >> n >> q;
        vector<long long> arr(n);
        vector<long long> pre(n);
        for(int i=0;i<n;i++) cin >> arr[i];
        pre[0] = arr[0];
        for(int i=1;i<n;i++) pre[i] = pre[i-1]+arr[i];
        while(q>0){
            long long l,r,k;
            cin >> l >> r >> k;
            l--;
            r--;
            long long sum = -(pre[r] - pre[l-1]) + pre[n] + (r-l)*k;
            if(sum%2==0){
                cout << "NO" << endl;
            }else{
                cout << "YES" << endl;
            }
            q--;
        }
        t--;
    }
}