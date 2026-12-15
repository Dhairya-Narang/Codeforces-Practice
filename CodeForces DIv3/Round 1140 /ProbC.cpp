#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        long long n,x;
        cin >> n >> x;
        vector<long long> arr(n);
        string ans= "-";
        for(int i=0;i<n;i++){
            cin >> arr[i];
        }
        bool f = true;
        for(int i=1;i<n;i++){
            if(arr[i]+x < arr[i]*x){
                if(arr[i-1]<=arr[i]){
                    ans.push_back('-');
                }else if(arr[i-1]<=arr[i]+x){
                    arr[i] += x;
                    ans.push_back('+');
                }else if(arr[i-1]<=arr[i]*x){
                    arr[i] *= x;
                    ans.push_back('*');
                }else{
                    f = false;
                    break;
                }
            }else{
                if(arr[i-1]<=arr[i]){
                    ans.push_back('-');
                }else if(arr[i-1]<=arr[i]*x){
                    arr[i] *= x;
                    ans.push_back('*');
                }else if(arr[i-1]<=arr[i]+x){
                    arr[i] += x;
                    ans.push_back('+');
                }else{
                    f = false;
                    break;
                }
            }
        }
        if(f==false) cout << "-1" << endl;
        else cout << ans << endl;
        t--;
    }
}