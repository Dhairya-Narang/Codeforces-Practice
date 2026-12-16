#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t;
    cin >> t;
    while (t>0){
        int n;
        long long x;
        cin >> n >> x;
        vector<long long> arr(n);
        for(int i=0;i<n;i++){
            cin >> arr[i];
        }
        long long count = 0;
        if(arr[0]>x){
            count += arr[0];
            x=arr[0];
        }else{
            count += x;
        }
        for(int i=0;i<n;i++){
            if(arr[i]>x){
                count += arr[i];
                x = arr[i];
            }else{
                count += x;
            }
            cout << count << " ";
        }
        cout << "\n";
        t--;
    }
    return 0;
}