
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

const int N = 1e5 + 1;
bool isPrime[N];
vector<int>prime;
void sieve() {
    isPrime[0] = isPrime[1] = true;
    for (int i = 2;i * i < N;i++) {
        if (!isPrime[i]) {
            for (int j = i * i;j < N;j += i) {
                isPrime[j] = true;
                }
            }
        }
    for (int i = 2;i < N;i++) {
        if (!isPrime[i])prime.pb(i);
        }

    }
void Goldbach_Conjecture() {
    int n;
    while (cin >> n) {
        if (n == 0)return;
        for (auto& p : prime) {
            int tmp = n - p;
            if (!isPrime[tmp]) {
                cout << n << " = " << p << " + " << tmp << nl;
                break;
                }
            }
        }
    }
void noldbach_problem() {
    int n, k;
    cin >> n >> k;
    int ans = 0;
    for (int i = 0;i < n;i++) {
        if (prime[i] > n)break;
        //  cout << prime[i] << nl;

        for (int j = 0;j < n;j++) {
            int tmp = abs(prime[j] - prime[i]) - 1;
            // cout << "tmp== " << tmp << nl;
            if (tmp == prime[j + 1]) {
                //cout << "another prime : " << prime[j + 1] << nl;
                ans++;
                break;
                }
            }
        }
    if (ans >= k)yes;
    else no;
    }
//----------------
int nod[N];
void harmonic() {
    for (int i = 1;i <= N;i++) {
        for (int j = i;j <= N;j += i)
            nod[j]++;
        }
    }
void t_prime() {
    ll n; cin >> n;
    if (nod[n] == 3)yes;
    else no;
    }
int main() {
    fastio;
    //sieve();
    harmonic();
    int t = 1; cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        t_prime();

        }
    return 0;
    }