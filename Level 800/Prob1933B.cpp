// #include <bits/stdc++.h>
// using namespace std;

 
// int main(){
//     #ifndef ONLINE_JUDGE
//         freopen("input.txt", "r", stdin);
//         freopen("output.txt", "w", stdout);
//     #endif

//     int t;
//     cin >> t;
//     while(t--){
//         int n;
//         cin >> n;
//         vector<int> arr(n);
//         long long sum = 0;
//         for(auto &x:arr){
//             cin >> x;
//             sum += x;
//         }
//         if(sum%3==0){
//             cout << 0 << '\n';
//         }else if(sum%3==2){
//             cout << 1 << '\n';
//         }else{
//             bool f=true;
//             for(int i=0;i<n;i++){
//                 if(arr[i]%3==1){
//                     cout << 1 << '\n';
//                     f=false;
//                     break;
//                 }
//             }
//             if(f==true) cout << 2 << '\n';

//         }
//     }
    

 
//     return 0;
// }