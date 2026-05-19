#include <bits/stdc++.h>
#define fastio ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
using namespace std;

void palinderome(){ /// palindrome or not
    string s;
    cin>>s;
    int n = s.size();
    int flag =1;
    for (int i = 0,j = n-1; i < n/2; i++,j--) {
        if(s[i]!=s[j]){
            flag =0;
            break;
        }
    }
    cout<<(flag?"Yes":"no")<<endl;


}

void summation(){
    string s ;// summation of string element
    cin>>s;
    int sum = 0;
    for(int i = 0; i<s.size(); i++){
        sum += s[i]-48;
    }
    cout<<sum<<endl;
}

void convert_st(){
    int l, m; /// convert stirng in a range like l to m 
    cin >> l >> m;
    l--, m--;  // Convert to 0-based indexing

    string s;
    cin >> s;
    int n = s.size();
    cout<<n<<endl;

    for (int i = 0; i < l; i++) cout << s[i]; 
    for (int i = m; i >= l; i--) cout << s[i]; 
    for (int i = m + 1; i < n; i++) cout << s[i]; 

    cout << "\n";
}

void countletter(){
    string c; cin>>c;
    int f[30]={};
    int n = c.size();
    for(int i = 0; i<n; i++){
      int indx = c[i]-97;/// char to index
      f[indx]++;
    }
    for(int i= 0; i<26; i++){
        if(f[i]!=0){
            char k = (char)i+97; /// index to char 
        cout<<k<<" : "<<f[i]<<endl;
     }
 } 
}

int main()
{
    fastio;
    
    
    palinderome();
    summation();
    convert_st();
    counterletter();
    return 0;
}
