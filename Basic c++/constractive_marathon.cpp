#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

void mexanized(){
    int n,k,x,sum=0; 
    cin>>n>>k>>x;   
    if(n<k||x<k-1) cout<<-1<<endl;
    else {
        for(int i=0;i<k;i++)
            sum+=i;
        
        if(x==k){
            for(int i =1;i<=n-k;i++)
            sum+=k-1;
        }
        else{
            for(int i =1;i<=n-k;i++)
                    sum+=x;
        }
            cout<<sum<<endl;
    }
}
void binary_imbalance(){
    int n; string s;
    cin>>n>>s;
    int zero=0,one=0;
    for(int i=0;i<n;i++){
        if(s[i]=='0')zero++;
        else one++;
    }
    bool ans = false;
    for(int i=0;i<n-1;i++){
        if(s[i]!=s[i+1]){
            ans = true ;
            break;
        } 
    
    }
    cout<<(zero>one||ans?"YES":"NO")<<endl;
}
/// another way
void bin_bl(){
    int n; string s; 
    cin>>n>>s;
    bool one = false ;
    for(char c: s){
        if(c!='1'){
            one =true;
            break;
        } 
        
    }
    cout<<(one?"yes":"no")<<endl;
}

void find_arr(){
    int n;
    cin>>n;
    if(n==1)cout<<1;
    else{
        for(int i=2;i<=n+1;i++){
            cout<<i<<" ";
        }
    }
}

void round_price(){
    long long m;
    cin>>m;
    if(m<10)cout<<m-1;
    else {
        long long temp = m;
        long long power =1;
        //int digit =0;
        while(m>=10){
            m/=10;
            power*=10;
        }
       // cout<<(temp-pow(10,digit-1)); // there have some issue but the ans is correct
       cout<<temp-power;
    }
}

void Preparation_f_cont(){
    int n,k;
    cin>>n>>k;
    vector<int>v(n);
    // if(k==0){
    //     for(int i=n;i>=1;i--) 
    //         cout<<i<<" ";
    // }
    // else if(k==n-1){
    //     for(int i=1;i<=n;i++) 
    //         cout<<i<<" ";
    // }
    //else{
        for(int i=0;i<n;i++) 
            v[i]=n-i;
        reverse(v.begin(),v.begin()+(k+1));
        for(int i=0;i<n;i++)cout<<v[i]<<" ";
    //}
}
void palindrome_3(){
    int n;
    cin>>n;
    string s = "bbaa";
    int j=0;
    for(int i=0;i<n; i++){
        cout<<s[j];
        j++;
        if(j==4) j=0;
    }
}

void sequence_of_game(){
    int n;cin>>n;
    vector<int >v(n),a;
    for(int i=0;i<n;i++)
        cin>>v[i];
    a.push_back(v[0]);
    for(int i=1;i<n;i++){
        if(v[i]<v[i-1]){
            a.push_back(v[i]);
            a.push_back(v[i]);
        }
        else a.push_back(v[i]);
    }
    cout<<a.size()<<endl;
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
    
}
void entertainment_game(){
    int n; cin>>n;
    string s; cin>>s;
    string rev = s;
    reverse(rev.begin(),rev.end());
    cout<<min(s,rev+s)<<endl;
}
int main()
{
    fastio;
    int t ; cin >> t;
    while(t--)
    {
      //mexanized();
      //binary_imbalance();
      //bin_bl();
      //find_arr();
     //round_price();
     //Preparation_f_cont();
     //palindrome_3();
     //sequence_of_game();
     entertainment_game();
      //cout<<endl;
      
    }
    return 0;
}