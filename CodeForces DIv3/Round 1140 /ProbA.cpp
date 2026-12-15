#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        int n;
        cin >> n;
        int arr[n];
        for(int i=0;i<n;i++){
            cin >> arr[i];
        }
        sort(arr,arr+n);
        int z=-1;
        for(int x : arr){
            if(x%3!=2){
                if(z==-1 || x<z){
                    z = x;
                }
            }
        }
        cout << z << endl;
        t--;

    }
    return 0;
}