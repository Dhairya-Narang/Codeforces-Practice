#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        int n;
        cin >> n;
        vector<long long> arr(n);
        for(int i=0;i<n;i++) cin >> arr[i];

        sort(arr.begin(),arr.end());
        int count = 0;
        int count1 = 0;
        for(int i=0;i<n;i++){
            if(arr[i]==0){
                count++;
            }else if(arr[i]==1){
                count1++;
            }else{
                break;
            }
        }
        cout << count1 * (1LL << count) << endl;
        t--;
    }
    return 0;
}