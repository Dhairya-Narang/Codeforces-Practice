#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t>0){
        long long n;
        string s;
        cin >> n >> s;
        if(n<=2){
            cout << 0 << endl;
        }else{
            long long count=0,count1=0;
            for(long long i=0;i<n;i++){
                if(s[i]=='-'){
                    count++;
                }else{
                    count1++;
                }
            }
            long long count3 = count/2;
            count -= count3;
            if(count==0 || count1==0){
                cout << 0 << endl;
            }else{
                cout << count*count1*count3 << endl;
            }
        }
        t--;
    }
    return 0;
}