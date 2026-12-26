#include <bits/stdc++.h>
using namespace std;

 
int main(){
    // #ifndef ONLINE_JUDGE
    //     freopen("input.txt", "r", stdin);
    //     freopen("output.txt", "w", stdout);
    // #endif
        
    int t;
    cin >> t;
    while(t--){
        int n;
        string s;
        cin >> n >> s;
        int count = 0;
        for(int i=0;i<n;i++){
            if(s[i]=='R'){
                int c = 0; 
                while(i<n && s[i]=='R'){
                    c++;i++;
                }
                count += (c+1)/2;
                i--;
            }
        }
        cout << n-count << '\n';
    }
    

 
    return 0;
}