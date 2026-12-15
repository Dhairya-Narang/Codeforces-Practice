#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    int t;
    cin >> t;
    while (t>0)
    {
        int n;
        cin >> n;
        vector<long long> arr1;
        arr1.reserve(n);
        long long min1 = 4e18;
        for(int z=0;z<n;z++){
            int a;
            cin >> a;
            vector<long long> arr(a);
            for(int i=0;i<a;i++){
                cin >> arr[i];
            }
            sort(arr.begin(), arr.end());
            min1 = min(min1,arr[0]);
            arr1.push_back(arr[1]);

        }
        sort(arr1.begin(), arr1.end());
        long long sum = min1;
        for(int i=1;i<n;i++){
            sum += arr1[i];
        }
        cout << sum << "\n" ;
        t--;
    }
    return 0;
}
