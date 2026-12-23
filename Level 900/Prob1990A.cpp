#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        int n;
        cin >> n;
        vector<int> arr(n);
        for(int i=0;i<n;){
            cin >> arr[i];
        }
        sort(arr.begin(),arr.end());
        bool f = false;
        for(int i=0;i<n;i++){
            int j=i;
            while (j<n && arr[j]==arr[i])
            {
                j++;
            }
            if((j-i)%2==0){
                f=true;
            }
            i = j;
            
        }
        if(f==true) cout << "YES" << endl;
        else cout << "NO" << endl;
        t--;
    }
    return 0;
}