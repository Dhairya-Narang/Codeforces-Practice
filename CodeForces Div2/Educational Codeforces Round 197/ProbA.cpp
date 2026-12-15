#include <iostream>
#include <string>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        int n;
        string s;
        cin >> n >> s;
        char a = s[0];
        int count = 0;
        bool f = true;
        for(int i=1;i<n+1;i++){
            if(s[i]==a && f==true){
                count++;
                f=false;
            }else if(s[i]!=a){
                f=true;
                a = s[i];
            }
        }
        cout << count << endl;
        t--;
    }
    return 0;
}