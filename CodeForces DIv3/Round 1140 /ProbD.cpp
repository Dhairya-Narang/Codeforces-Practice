#include <iostream>
#include <string>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        long long n;
        string s;
        cin >> n >> s;
        char z = s[0];
        long long temp = 0;
        long long count = 0;
        for(int i=0;i<n;i++){
            if(s[i]==z){
                temp++;
            }else{
                if(z=='L' || z=='R'){
                    if(s[i]=='L' || s[i]=='R'){
                        count += temp;
                    }else{
                        temp = 0;
                    }
                    temp++;
                    z = s[i];
                }else{
                    if(s[i]=='D' || s[i]=='U'){
                        count += temp;
                    }else{
                        temp = 0;
                    }
                    temp++;
                    z = s[i];
                }
            }
        }
        cout << count << endl;
        t--;
    }
}