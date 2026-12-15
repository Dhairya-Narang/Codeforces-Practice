#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        int n,k;
        cin >> n >> k;
        k--;
        int z=1,y=k-1;
        for (int i=n;i>=z;i--){
            cout << i << " ";
            if(y==0 && i!=z){
                cout << z << " ";
                z++;
                y=k;
            }
            y--;
        }
        cout << endl;
        t--;
    }
}