#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--){
        int n;
        string s;
        cin >> n >> s;
        int count = 0;
        int one = 0;
        for(int i = 0; i < n; i++){
            if(s[i] == '1'){
                one++;
            }
        }
        if(one == 0){
            cout << (n + 2) / 3 << '\n';
            continue;
        }
        count = one;
        int i = 0;
        while(i < n){
            if(s[i] == '1'){
                i++;
                continue;
            }
            int start = i;
            while(i < n && s[i] == '0'){
                i++;
            }
            int len = i - start;
            if(start == 0 || i == n){
                count += (len + 1) / 3;
            }
            else{
                count += len / 3;
            }
        }
        cout << count << '\n';
    }

    return 0;
}