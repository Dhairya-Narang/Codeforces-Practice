#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        long long n;
        cin >> n;
        if(n%2==1){
            for(int i=0;i<n;i++){
                cout << 1 << (i + 1 == n ? '\n' : ' ');
            }
        }else if(n==2){
            cout << 1 << " " << 3 <<"\n";
        }else{
            cout << 1 << " " << 3;
            for(int i=2;i<n;i++){
                cout << " " << 2;
            }
            cout << "\n";
        }
        t--;
    }
    return 0;
}