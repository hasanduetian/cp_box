#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

// void beautiful_permutation(){ // cses porblem
//     int n; cin>>n;
//     if(n==2||n==3) cout<<"NO SOLUTION"<<endl;
//     else{
//         for(int i=2; i<=n; i+=2)
//         cout<<i<<" ";
//         for(int i=1; i<=n; i+=2)
//         cout<<i<<" ";
//         cout<<endl;
        
//     }
// }
//  void sumfibo(){ //problem-199A
//     // a given fibonacci number can be represented as sum of three othe 3 fibo num
//     int n;
//     cin>>n;
//     cout<<0<<" "<<0<< " "<<n<<endl;
// }

// void fibosum2(){
//         // a given fibonacci number getter than three can be represented as sum of three othe 3 fibo num not use 0
//     int n; cin>>n;
//     if(n<4){
//         cout<<"invlaid"<<endl;
//         return;
//     }
//     vector<int>a;
//     a.push_back(1);
//     a.push_back(2);
//     while(a.back()<n){
//         a.push_back(a[a.size()-2]+ a[a.size()-1]);
//     }
//     for(int i = 0; i<a.size(); i++){
//         if(n==a[i]){
//             cout<<a[i-4]<<" "<<a[i-3]<<" "<<a[i-1]<<endl;
//         }
//     }
//     cout<<"no valid decomposition is found"<<endl;

// }

// void twin_permutation(){
//     int t; cin>>t;  // problem-1831A
//     while(t--){
//         int n; cin>>n; // give a permutation num fin d any other permutation number that always non decreasing order
//         //int a[n+1];
//         for(int i=1; i<=n; i++){
//             int x; cin>>x;
//             cout<<n+1-x<<" ";
//         }
//         /*for(int i=1; i<=n; i++){
//             cin>>a[i];
//         }
//         for(int i=1; i<=n; i++){
//             cout<<(n+1)-a[i]<<" ";
//         }*/
//         cout<<endl;
        
//     }
// }

// void find_array(){
//     int t; cin>>t; //problem-1608A
//     while(t--){
//         int n;
//         cin>>n;
//         for(int i=2; i<=n+1; i++ )/// just 1 bade sob hobe
//             cout<<i<<" ";
//         cout<<endl;
//     }
    
// }
// void perfect_permutation(){
//     int t; cin>>t; // problem-1711A
//     while(t--){
//         int n;
//         cin>>n;
//         cout<<n<<" ";
//         for(int i=1; i<=n-1; i++)
//             cout<<i<<" ";
//         cout<<endl;
//     }
   
// }
void regular_bracket(){
    int t; cin>>t; 
    while(t--){
        int n;
        cin>>n;
    for(int i=0; i<n; i++){
        for(int j=0; j<i; j++)
            cout<<"()";
        for(int j=0; j<n-i; j++)
            cout<<"(";
        for(int j=0; j<n-i; j++)
            cout<<")";
        cout<<endl;
    }
  }
}

int main()
{
    fastio;
    //beautiful_permutation();
   //sumfibo();
   //fibosum2();
   //twin_permutation();
   //find_array();
   //perfect_permutation();
   regular_bracket();
    return 0;
}