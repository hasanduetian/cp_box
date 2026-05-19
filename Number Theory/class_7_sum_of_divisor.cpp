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
template<typename T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template<typename T> using ordered_multiset = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;

void solve() {
    // actual sum of divisor
    int n; cin >> n;
    // T*(sqrt(n)) .. n er man soto hoile kaj korbe na hole korbe na
    ll sum = 0;
    for (int i = 1;i * i <= n;i++) {
        if (n % 1 == 0) {
            sum += i;
            if (n / i != i)sum += n / i;
            }
        }
    cout << sum - n << nl;
    }
// harmonic serise 
const int N = 1e6 + 5;
int nod[N]; // precalculate
void harmonic() { //nlog(n) N< 1e7 or 8 --> kaj korbe otherwise not
    for (int i = 1;i < N;i++) {
        for (int j = i;j < N;j += i) {
            nod[j] += i;
            }
        }
    }

//sum of divisor with prime factorization

bool isprime[N];
vector<int>primes;
void sieve() { // nlog(log(n))
    for (int i = 2;i * i < N;i++) {
        if (isprime[i] == false) {
            for (int j = i * i;j < N;j += i)
                isprime[j] = true;
            }
        }
    for (int i = 2;i < N;i++)
        if (!isprime[i])primes.pb(i);
    }
vector<pair<ll, ll>>primefactorizer(ll n) {
    vector<pair<ll, ll>>factors;
    for (auto& p : primes) {
        if (p * p > n)break;
        if (n % p != 0)continue;
        ll cnt = 0;
        while (n % p == 0) {
            cnt++;
            n /= p;
            }
        factors.pb({ p,cnt });
        }
    if (n > 1)factors.pb({ n,1 });
    return factors;
    }
void sum_of_divi_primfac() { // log(log(N))
    auto a = primefactorizer(150);
    for (auto [p, e] : a)
        cout << p << " " << e << nl;

    ll ans = 1;
    for (int i = 0;i < a.size();i++) {
        ll tmp = 0;
        ll x = 1; // p^e = 1 + p^1 + p^2-----+ p^e
        for (int j = 0;j <= a[i].second;j++) {
            tmp += x;
            x *= a[i].first;
            }
        ans *= tmp;
        }
    cout << ans << nl;
    }

// Divisor summation function (DSF)-----------
// summation of NOD from 1 to N numbers

void dsf() { // O(N)
    int n;cin >> n;
    int ans = 0;
    for (int i = 1;i <= n;i++) {
        ans += n / i;
        }
    cout << ans << nl;
    }
void optimezed_dsf() { // O(sqrt(N))
    int n;cin >> n;
    int u = sqrt(n);
    int ans = 0;
    for (int i = 1;i <= u;i++) {
        ans += (n / i) - i;
        }
    ans *= 2;
    ans += u;
    cout << ans << nl;
    }


int main() {
    fastio;
    //sieve();
    int t = 1;// cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //dsf();
        optimezed_dsf();

        }
    return 0;
    }