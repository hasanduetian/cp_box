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

const int N = 1e6 + 2;
bool isPrime[N];
vec prime;
void sieve() {
    for (int i = 3;i * i <= N; ++i) {
        if (!isPrime[i]) {
            for (int j = i * i;j < N; j += i)
                isPrime[j] = true;
            }
        }
    prime.pb(2);
    for (int i = 3;i < N;i += 2)
        if (!isPrime[i]) prime.pb(i);
    }

void solve() {
    /// jeko >=4 even num ke 2 ta prime number er jogfol hisabe prokas kora jay
    int n; cin >> n;
    for (int x : prime) {
        int y = n - x;
        if (isPrime[y] == false) {
            cout << n << " = " << x << " + " << y << nl;
            return;
            }
        }
    }
//--------------problem2--> 1 to n which prime number represent as x^2+y^4
const int K = 1e7 + 1;
bool isprime1[K];
int prefix[K];
void sieve2() {
    for (int i = 1;i < K;i++)isprime1[i] = true;
    //fill(isprime1, isprime1 + K, true);
    // isprime1[0] = isprime1[1] = false;

    for (int i = 2;i * i <= K;i++) {
        if (isprime1[i]) {
            for (int j = i * i;j < K;j += i) {
                isprime1[j] = false;
                }
            }
        }

    for (int i = 2;i < K;i++) {
        if (isprime1[i]) {
            for (ll y = 1;y * y * y * y < i;y++) {
                ll x = i - (y * y * y * y);
                int sqr = sqrt(x);
                if (1LL * sqr * sqr == x) {
                    prefix[i] = 1;
                    break;
                    }
                }
            }
        }
    for (int i = 1;i < K;i++)
        prefix[i] += prefix[i - 1];

    }
void solve2() {
    int n; cin >> n;
    cout << prefix[n] << nl;
    }
//---------------
const int L = 1e7;
bool isprime[L];
int pf[L];
vec special;

void bazinga() {
    fill(isprime, isprime + L, true);
    for (int i = 2;i * i < L;i++) {
        if (isprime[i] == 0)continue;
        for (int j = i * i;j < L;j += i) {
            isprime[j] = false;
            pf[j] = i;
            }
        }
    for (ll i = 6;i < L;++i) {
        if (isprime[i] == false and i != 1LL * pf[i] * pf[i] and isprime[i / pf[i]])
            special.pb(i);
        }
    }
void solve3() {
    int n; cin >> n;
    cout << special[n - 1] << nl;
    }
//------------------------------------------
bool isprm[N];
void sherlock() {
    isprm[0] = isprm[1] = true;
    for (int i = 2;i * i <= N;i++) {
        if (!isprm[i]) {
            for (int j = i * i;j < N;j += i) {
                isprm[j] = true;
                }
            }
        }
    }
void solve4() { //sharlok and his girlfriend
    int n; cin >> n;
    if (n <= 2)cout << 1 << nl;
    else cout << 2 << nl;
    for (int i = 2;i <= n + 1;i++) {
        if (!isprm[i]) cout << 1 << " ";
        else cout << 2 << " ";
        }
    cout << nl;
    }
//-------------------number of n size  distrinct prime factor in rang a to b---------
int dist[N];
int prefx[11][N];
void factorful() {
    isprm[0] = isprm[1] = true;
    for (int i = 2;i < N;i++) {
        if (!isprm[i]) {
            dist[i] = 1;
            for (int j = i + i;j < N;j += i) {
                dist[j]++;
                isprm[j] = true;
                }
            }
        }
    prefx[0][1] = 1;
    for (int i = 2;i < N;i++) {
        //i = 6
        //dist[6]=2
        // prefix[disting prmfac][number]=1
        if (dist[i] <= 10)
        prefx[dist[i]][i] = 1;
        }
    for (int n = 0;n <= 10;n++) {
        for (int i = 1;i < N;i++) {
            prefx[n][i] += prefx[n][i - 1];

            }
        }
    }
void solve5() {
    int a, b, n;
    cin >> a >> b >> n;
    cout << prefx[n][b] - prefx[n][a - 1] << nl;
    }
int main() {
    fastio;
    factorful();
    int t = 1; cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        solve5();

        }
    return 0;
    }