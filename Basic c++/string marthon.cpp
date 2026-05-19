#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

// void sum_of_round_num(){
//     int n;
//     cin>>n;
//     vector<int>ans;
//     int pow=1;
//     while(n){
//         if(n%10>0){
//             ans.push_back(n%10 *pow);
//         }
//         pow*=10;
//         n/=10;
//     }
//     cout<<ans.size()<<endl;
//     for(auto v:ans) cout<<v<<" ";
// }
// void unnatural_lan_pre(){
//     int n; string s;
//     cin>>n>>s;
//     for(int i=0; i<n;i++){
//         if(s[i]=='b'||s[i]=='c'||s[i]=='d')
//             cout<<s[i]; /// consonent diye suru hobe
//         else{
//             cout<<s[i];// middle e vowel hole
//             if(s[i+1]=='b'||s[i+1]=='c'||s[i+1]=='d'){ //3 no ta consonent hole
//                 if(s[i+2]!='a'&& s[i+2]!='e'){ // 4  no ta consonent hole
//                     cout<<s[i+1];
//                     i++;
//                 }
//             }
//            if(i!=n-1)cout<<'.';// i jodi last char hoy tobe

//         }
//     }
// }
// void D_erase(){
//     int k,n;
//     cin>>n>>k;
//     string s; 
//     cin>>s;
//     int ans = 0;
//     for(int i=0; i<n; i++){
//         if(s[i]=='B'){
//             ans++;
//             i+=k-1;

//         }
//     }
//     cout<<ans;
// }
//void problem_log(){
//     int n; cin>>n;
//     string s; cin>>s;
//     int f[27]={};
//     for(int i=0; i<n;i++){
//         int idx = int(s[i]-'A');
//         f[idx]++;
//     }
//     int ans =0;
//     for(int i=0;i<26;i++){
//         if(f[i]!=0){

//             if(f[i]>=(i+1)) ans++; // since i is 0 based indexing
//         }
//     }
//     cout<<ans;
// }

// void icpc_ball(){
//     int n; cin>>n;
//     string s; cin>>s;
//     int f[26]={};
//     for(int i=0; i<n;i++){
//         int idx = int(s[i]-'A');
//         f[idx]++;
//     }
//     int ans =0;
//     for(int i=0;i<26;i++){
//         if(f[i]!=0){
//             if(f[i]>1)ans += f[i]+1; 
//             if (f[i]==1) ans+=2;    
//         }
//     }
//     cout<<ans;
// }

void adcoder() {
  string s; cin >> s;
  s[s.size() - 1] = '4';
  cout << s;
  }
  
void task() {
  string s, result = "";
  cin >> s;
  for (auto& x : s) {
    x = tolower(x);
    if (x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u' || x == 'y') continue;
    else {
      result += '.';
      result += x;
      }
    }
  cout << result << endl;

  }

int main()
  {
  fastio;
  int t = 1; //cin >> t;
  while (t--)
    {
    //sum_of_round_num();
    //unnatural_lan_pre();
    //D_erase();
    //problem_log();
    //icpc_ball();
    //adcoder();
    task();
    return 0;
    }
  }