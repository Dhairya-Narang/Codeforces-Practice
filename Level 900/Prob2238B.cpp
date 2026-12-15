#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        long long n;
        cin >> n;
        long long count = 0;
        for(int i=1;i<=n;i++){
            count += (n/i)*(n/i);
        }
        cout << count << endl;
        t--;
    }
}