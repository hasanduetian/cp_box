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

void no_of_divisor() {
    // no of divisor of a number
    ll n; cin >> n;
    ll nod = 0;
    for (ll i = 1;i * i <= n;i++) { // T*(sqrt(n))
        if (n % i == 0) {
            if (i * i != n)nod += 2;
            else nod += 1;
            }
        }
    cout << nod << nl;
    }
//----------------------------------------------------------------------------
void no_of_common_divisor() {
    // no of common divisor between two pair of number
    ll a, b;cin >> a >> b;
    ll n = __gcd(a, b);
    ll nod = 0;
    for (ll i = 1;i * i <= n;i++) {
        if (n % i == 0) {
            if (i * i != n)nod += 2;
            else nod += 1;
            }
        }
    cout << nod << nl;
    }
// same and other way
const int N = 1e6 + 1;
int nod[N];
void harmonic() { // Nlog(N)
    for (int i = 1;i < N;i++) {
        for (int j = i;j < N;j += i)
            nod[j]++;
        }
    }
void no_of_common_divisor2() {
    ll a, b;
    cin >> a >> b;
    ll n = __gcd(a, b);
    cout << nod[n] << nl;
    }
//-----------------------------------------------------------------    
//Combinatoric Derivation of the formula of number of divisors
// (nod(p1^x * p2^y * p3^z * ...) = (x+1) * (y+1) * (z+1) * ...)
//
bool isprime[N];
vector<int>prime; // O(nlog(log(n)))
void sieve() {
    for (int i = 2;i * i < N;i++) {
        if (isprime[i] == false) {
            for (int j = i * i;j < N;j += i) {
                isprime[j] = true;
                }
            }
        }
    for (int i = 2;i < N;i++) {
        if (!isprime[i])prime.pb(i);
        }
    }
void num_of_d() {
    //Given an integer N print total number of divisors of N.
   // It is guaranteed that N is a multiple of prime numbers less than 106.
    ll n; cin >> n;
    ll nod = 1;
    for (auto p : prime) {
        if (p * p > n)break;
        if (n % p > 0)continue;
        int cnt = 0;
        while (n % p == 0) {
            cnt++;
            n /= p;
            }
        //nod=(x+1)*(y+1)
        nod *= (cnt + 1); // O(unique prime number)
        }
    if (n > 1)nod *= (1 + 1);
    cout << nod << nl;
    }

int main() {
    fastio;
    //harmonic();
    sieve();
    int t = 1; cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        num_of_d();

        }
    return 0;
    }