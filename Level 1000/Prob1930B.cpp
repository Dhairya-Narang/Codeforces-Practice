#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        long long n;
        cin >> n;
        long long r = n , l = 1;
        vector<long long> arr(n);
        for(long long i=0;i<n;i++){
            if(i%2==0){
                arr[i] = l++;
            }else{
                arr[i] = r--;
            }
        }
        for(long long i=0;i<n;i++){
            cout << arr[i] << " ";
        }
        cout << endl;
        t--;
    }
    return 0;
}