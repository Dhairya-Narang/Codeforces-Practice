#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    int n;
    cin >> s >> n;
    while (n>0)
    {
        int a , b;
        cin >> a >> b;
        a--;
        b--;
        int count=0;
        for(int i=a;i<=b;i++){
            if(s[i]=='a'){
                count++;
            }
        }
        cout << count << endl;
        n--;
    }
    
}