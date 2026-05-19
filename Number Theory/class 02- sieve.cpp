#include<bits/stdc++.h>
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

const int N = 1e8;
bool isPrime[N];
vector<int>prime;
void sieve() {
    //simple optimize way---general virsion 
    isPrime[0] = isPrime[1] = true;
    for (int i = 2; i * i <= N; ++i) {
        if (!isPrime[i]) {
            for (int j = i * i;j < N;j += i)
                isPrime[j] = true;
            }
        }
    for (int i = 2;i < N;i += 2) {
        if (!isPrime[i])prime.pb(i);
        }

    for (int i = 0;i < prime.size();i += 100)
        cout << prime[i] << nl;

    }

// optimized virsion of sieve  
void optimized_sieve() {
    // most optimize way---> ieta shudu prime number berkorar jonne valo 
      //jodi isPrime array niye kaj korar dorkar hoy tobe ager approch e kora valo
    for (int i = 3; i * i <= N;i += 2) {
        if (!isPrime[i]) {
            for (int j = i * i;j < N;j += i * 2)
                isPrime[j] = true;
            }
        }
    prime.pb(2);
    for (int i = 3;i < N;i += 2) {
        if (!isPrime[i])prime.pb(i);
        }
    }


/// bit set virsion of sieve
const int N = 1e8 + 1;
bitset<N> is_prime;
vector <ll> primes;
void sieve() {
    is_prime.set();
    is_prime[0] = is_prime[1] = 0;

    for (ll p = 2; p * p <= N; p++) {
        if (is_prime[p]) {
            for (ll i = p * p; i <= N; i += p)
                is_prime[i] = 0;
            }
        }

    for (int i = 2; i <= N; i++) {
        if (is_prime[i]) {
            primes.push_back(i);
            }
        }
    }

void solve3() {
    int n; cin >> n;
    for (int i = 0; i < n; i++) {
        cout << primes[i] * primes[i + 1] << " \n"[i == n - 1];
        }

    }

int main() {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        sieve();

        }
    return 0;
    }
