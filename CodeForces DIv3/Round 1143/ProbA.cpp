#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--){
        int a,d,l,r,k;
        cin >> a >> d >> l >> r >> k;
        int count = a;
        if(a>=l && a<=r){
            count = r+1;
        }
        k--;
        while(k--){
            count += d;
            if(count>=l && count<=r){
                count = r+1;
            }
        }
        cout << count << "\n";
    }

    return 0;
}