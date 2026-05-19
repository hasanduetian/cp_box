#include<bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define testcase int t; cin>>t; for(int tc = 1;tc <= t; tc++ )
#define nl "\n"
#define starr(a,n) sort(a,a+n)
#define rstarr(a,n) sort(a,a+n,greater<int>())
#define lcm(a,b) ((a)*(b))/gcd((a),(b))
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

const int N = 1e7 + 5;
bool isPrime[N];
vector<ll>prime;
void sieve() {
    for (int i = 2;i * i < N;i++)
        if (isPrime[i])
            for (int j = i * i;j < N;j += i)
                isPrime[j] = true;


    for (int i = 2;i < N;i++) {
        if (!isPrime[i])prime.pb(i);
        }
    }
int main() {
    sieve();
    fastio;
    int t = 1;// cin >> t;
    while (t) {
        ll n; cin >> n;
        if (n == 0)break;

        ll cnt = 0, lpf = 0;
        for (auto& p : prime) {
            if (1LL * p * p > n)break;
            if (n % p > 0)continue;

            lpf = p;
            cnt++;
            while (n % p == 0) n /= p;
    
            }
            if(n>1){
                lpf=n;
                cnt++;
            }

        if (cnt <= 1)cout << -1 << nl;
        else cout << lpf << nl;

        }
    return 0;
    }