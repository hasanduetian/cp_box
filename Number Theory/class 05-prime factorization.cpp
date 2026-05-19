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

// prime factorization------------
const int N = 1e6 + 5;
bool isPrime[N];
int spf[N]; //smallest prime factor array
vector<int>prime;

void sieve() {
  for (int i = 1;i < N;i++)spf[i] = i; //jehetu sqrt porjunto cholbe sejonno prime gular jonno age sobgulate initialize kore nilam

  for (int i = 2;i * i < N;i++) {
    = -63
      if (isPrime[i] == true)continue;
    for (int j = i * i;j <= N;j += i) {
      isPrime[j] = true;
      if (spf[j] == j)spf[j] = i;
      }
    }
  for (int i = 2;i < N;i++) {
    if (!isprime[i])prime.pb(i);
    }
  }


void prime_factor() {
  // prime number diye prime factorization ber kora
  int n; cin >> n;
  for (auto p : prime) {
    if (p * p > n)break; // sqar root porjunto check korar jonno
    if (n % p > 0)continue;
    int x = 0;
    while (n % p == 0) {
      ++x;
      n /= p;
      }
    cout << p << " " << x << nl;
    }
  if (n > 1)cout << n << " " << 1 << nl;

  }
// smallest prime factorization diye prime factorization
void prime_factor_spf() { // O(log(n))
  int n; cin >> n;
  while (n > 1) {
    int x = n;
    int cnt = 0;
    while (n % spf[x] == 0) {
      cnt++;
      n /= spf[x];
      }
    cout << spf[x] << " " << cnt << nl;
    }
  }

//----------all 1 to n number prime factorization----
vector<int>primefactors[N];
bool isprime[N];

void harmonic() {
  for (int i = 2;i < N;i++) {
    if (isprime[i])continue;
    primefactors[i].push_back(i);

    for (int j = i + i;j < N;j += i) {
      isprime[j] = true;
      int x = j;
      while (x % i == 0) {
        primefactors[j].pb(i);
        x /= i;
        }
      }
    }
  }
void all_primefactor() {
  int n; cin >> n;
  for (auto x : primefactors[n])cout << x << " ";
  }
//-----------------------------
int main() {
  //sieve();
  harmonic();
  fastio;
  int t = 1;// cin >> t;
  while (t--) {
    //testcase{
      //cout<<"case"<<tc<<" :";
    all_primefactor();

    }
  return 0;
  }




const int N = 1e6;
vector<int>p[N];
void precal() {
  for (int i = 1;i < N;i++) {
    for (int j = 1;i * i <= j;j++) {
      if (i % j == 0) {
        p[i].push_back(j);
        p[i].push_back(j / i);
        }

      }
    }
  }

void solve() {
  int n; cin >> n;
  lvec v(n);
  for (auto& x : v)cin >> x;
  for (auto& x : p[n]) {
    ll mx = 0, mn = INT_MAX;
    while (x <= n) {
      ll sum;
      }
    }


  }