#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        long long n;
        vector<long long> arr(n);
        for(int i=0;i<n;i++){
            cin >> arr[i];
        }
        int count =0;
        for(int i=0;i<n;i++){
            for(int z=i+1;z<n;z++){
                if(arr[i]==arr[z]){
                    count++;
                    break;
                }else if(arr[z-1]==arr[z]){
                    break;
                }
            }
        }
        cout << count << endl;
        t--;
    }
}