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
//-----------prime factorization diye phifunction----- 
ll phi(ll n) {
    ll result = n;
    for (int i = 2;i * i <= n;i++) { // prime number
        if (n % i == 0) {
            //phi(p1^k1. p2^k2---pq^kq) = n(1-1/p1)(1-1/p2)---(1-1/pz)
            result = result - result / i;
            while (n % i == 0)n /= i;
            }
        }
    if (n > 1)result = result - result / n;
    return result;
    }

//harmonic serise diye kono number er coprime ber korar precalculate kore ber kora
vector<ll>phii(ll n) { // O(nlog(log(n)))
    vector<ll>result(n + 1);
    for (ll i = 0;i <= n;i++)result[i] = i; // just prime number

    for (ll i = 2;i <= n;i++) {  //phi(p1^k1. p2^k2---pq^kq) = n(1-1/p1)(1-1/p2)---(1-1/pz)
        if (result[i] == i) {
            for (int j = i;j <= n;j += i)
                result[j] = result[j] - result[j] / i;
            }
        }
    return result;
    }
// solve with nlog(n) complexity    
vector<ll>phiii(ll n) { // O(nlog(n))
    vector<ll>result(n + 1);
    for (ll i = 0;i <= n;i++)result[i] = i;

    for (ll i = 1;i <= n;i++) {
        for (int j = i + i;j <= n;j += i)
            result[j] -= result[i];
        }
    return result; 
}
int main() {
    fastio;
    int t = 1;// cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //cout << phi(20) << nl;
        //nlog(log(n))
        //auto a = phii(50);
        //cout << a[12] << nl;
        //nlog(n)
        auto b = phiii(20);
        for (int i = 1;i <= 20;i++) {
            cout << i << " " << b[i] << nl;
            }
        cout << nl;

        }
    return 0;
    }