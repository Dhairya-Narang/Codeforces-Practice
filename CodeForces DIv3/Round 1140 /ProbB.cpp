#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        int n;
        cin >> n;
        vector<int> arr(n);
        vector<int> arr1(n);
        for(int i=0;i<n;i++){
            cin >> arr[i];
            arr1[i] = i;
        }
        sort(arr1.begin(), arr1.end(), [&](int idxA, int idxB) {
            if (arr[idxA] != arr[idxB])
                return arr[idxA] > arr[idxB];
            return idxA < idxB;
        });
        int x = 0;
        long long count = 0;
        for(int i=0;i<n;i++){
            count += abs(x-arr1[i]);
            x = arr1[i];
        }
        cout << count << endl;
        t--;
    }
}