#include<bits/stdc++.h>
using namespace std;
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define testcase int t; cin>>t; for(int tc = 1;tc <= t; tc++ )
#define nl "\n"
#define starr(a,n) sort(a,a+n)
#define rstarr(a,n) sort(a,a+n,greater<int>())
#define lcm(a,b) ((a)*(b))/__gcd((a),(b))
#define ll long long 
#define ulli unsigned long long int
#define pll pair<ll,ll>
#define pii pair<int,int>
#define pb push_back
#define pf push_front
#define pob pop_back
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define fori(i, n) for(int i = 0; i < (n); i++)
#define foro(i, n) for(int i = 1; i <= (n); i++)
#define forv(i,a,b) for(int i= (a);i <= (b); ++i)
#define vec vector<int>
#define lvec vector<ll>
#define all(x) (x).begin(),(x).end()
#define srt(x) sort(all(x))
#define rsrt(x) sort((x).rbegin(),(x).rend())
#define vin(v,n) vector<int>v(n); for(auto& x: v) cin>> x;
#define vout(v,n) for(auto& x: v) cout<< x <<" "; cout<< nl;
const double PI = acos(-1);
const int mod = 1e9 + 7;

void fileio(){
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
}

int counter(int x){
	int cnt=0;
	while(x>0){
		cnt+=(x&1);
		x = x>>1;
	}
	return cnt;
}

void solve() {
// playing with bits--> count the nuber of setbit in the range between in  a and b inclusive
int a,b; 
cin>>a>>b;
int cnt=0;
for(int i=a;i <=b;i++){
	if((i&1)==0 and i<b){
		cnt+=2*counter(i)+1;
        i++;
        continue;
	}
	cnt+=counter(i);
}
cout<<cnt<<nl;

}
void non_reapet(){
    // find the two non reapeting element in an array of reapeating elements
    int n; cin>>n;
    vec v(n);
    int sum=0;
    for(int i=0;i<n;i++){
        cin>>v[i];
        sum^=v[i];
    }
    int tmp=sum,idx=0;
    while(tmp){
        if(tmp&1)break;
        idx++;
        tmp=(tmp>>1);
    }
    int mask=(1<<idx);
    vec tmpa;
    for(auto x:v){
        if(x&mask)tmpa.pb(x);
    }
    int b=0;
    for(auto x:tmpa){
        b^=x;
    }
    int a=(sum^b);
    if(a>b)cout<<b<<" "<<a<<nl;
    else cout<<a<<" "<<b<<nl;

}
void tavas_saddas(){
    string s; 
    cin>>s;
    int n =s.size();
    ll ans=(1<<n)-2;
    for(int i=n-1,cnt=0;i>=0;i--,cnt++){
        if(s[i]=='7'){
            ans+=(1<<cnt);
        }
    }
    cout<<ans+1<<nl;
}
void another_approch(){
    string s;
    cin>>s;
    int n=s.size();
    ll ans=0;
    for(int i=0;i<=n-1;i++){
        ans+=(1<<i);
    }
    for(int i=n-1,cnt=0;i>=0;i--,cnt++){
        if(s[i]=='7'){
            ans+=(1<<cnt);
        }
    }
    cout<<ans<<nl;
}
void three_unique(){
    // find the unique number anong the all repeting three number 1 1 7 2 2 2 1 ---> 7
    int n; cin>>n;
    vector<int>v(n);
    for(auto&x:v)cin>>x;

    int arr[32]={0};
    for(auto&x:v){
        int j=0;
        while(x>0){
            arr[j]+=(x&1);
            j++;
            x=(x>>1);
        }
    }

    ll ans=0,pos=1;
    for(int i=0;i<32;i++){
       arr[i]%=3;
       ans+=arr[i]*pos;
       pos=(pos<<1);
    }
    cout<<ans<<nl;

}

void sub_sequence(){
    // prinet all subsequence in a given strig abc= {},a,b,c,ab,ac,bc,abc
    string s; 
    cin>>s;
    int n =s.size();
    // total combination = 2^n-1
    int total_combination=(1<<n)-1;
    cout<<"{ }"<<nl; // for empty subset or for oth subsequence
    for(int i=1;i<=total_combination;i++){
        int tmp=i,j=0;
        while(tmp){
            if(tmp&1) cout<<s[j];
            j++;
            tmp=(tmp>>1);
        }
        cout<<nl;
    }
}
int main(){
    fastio;
    //fileio();
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        sub_sequence();

    }
    return 0;
}    

