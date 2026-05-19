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

const int N = 1e6+2;
bool isPrime[N];
vector<int>prime;
void sieve() {
    for (int i = 2;i * i <= N;i++) {
        if (isPrime[i] == 0) {
            for (int j = i * i;j <= N;j += i) {
                isPrime[j] = 1;
                }
            }
        }
        for(int i=1;i<=N;i++){
            if(!isPrime[i])prime.pb(i);
        }
    }
bool isprime(int n){
    if(n==1 )return 0;
    if(n==2)return true;
    if(n%2==0)return false;
    for(int i=3;i*i<=n;i+=2){
            if(n%i==0)
                return false ;
        }
    return true;
}

void solve() {
    ll n; cin>>n;
    for(ll i=n+1; ;i++){
        if(isprime(i)){
            cout<<i<<nl;
            return;
        }
    }

}

int main(){
    fastio;
    //fileio();
    //sieve();
    int t = 1; cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        solve();

    }
    return 0;
}    