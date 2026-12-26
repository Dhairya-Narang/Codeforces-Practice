#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n,m;
        cin >> n >> m;
        vector<string> S(n);
        for(auto &x:S) cin >> x;

         sort(S.begin(), S.end(), [](string a, string b){
            return count(a.begin(), a.end(), '#') < count(b.begin(), b.end(), '#');
        });

        bool f_2 = false;

        for(int i=0;i<n-1;i++){
            bool f = true;

            for(int j=0;j<m;j++){
                bool f_1 = false;
                if(S[i][j]=='#' && S[i+1][j]=='#'){
                    f_1 = true;
                }
                if(S[i][j]=='#' && f_1==false){
                    f = false;
                    break;
                }
            }
            if(f==false){
                f_2 = true;
                break;
            }
        }

        if(f_2==false) cout << "YES" <<'\n';
        else  cout << "NO" <<'\n';

    }

    return 0;
}