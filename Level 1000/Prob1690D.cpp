#include <iostream>
#include <string>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        long long n,k;
        string s;
        cin >> n >> k >> s;
        int count = 0;
        for(int i=0;i<k;i++){
            if(s[i]=='W'){
                count++;
            }
        }
        int ans = count;
        for(int i=k;i<n;i++){
            if(s[i]=='W') count++;
            if(s[i-k]=='w') count--;
            ans = min(ans,count);
            if(ans==0) break;
        }
        cout << ans << endl;
        t--;
    }
    return 0;
}