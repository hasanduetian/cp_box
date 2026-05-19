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
//--------------------------------------------------------------------------------------------
void harmonic_serise() {
    int n; cin >> n; /// how many divisor of each number from 1 to n
    int nod[n + 1];
    memset(nod, 0, sizeof(nod));
    for (int i = 1;i <= n;i++) {
        for (int j = i; j <= n; j += i) {
            nod[j]++;
            }
        }
    for (int i = 1;i <= n;i++)
        cout << i << "--> " << nod[i] << nl;

    }
//---------------------------no of prime----------------------------------------------
void prime() {
    // 1 to n prime number print 
    int n; cin >> n; 
    int nod[n + 1];
    memset(nod, 0, sizeof(nod));// mimset(start, 0/-1,endsize)
    for (int i = 1;i <= n;i++) {
        for (int j = i; j <= n; j += i) {
            nod[j]++; // j er divisor i
            }
        }
    for (int i = 1;i <= n;i++) {
        if (nod[i] == 2)
            cout << i << nl;
        }

    }
/// ---------------------------divisor list----------------------------------
const int N = 1e6 + 1;
vector<int>divisor[N]; // vector of array
void divisor_precal() {
    for (int i = 1;i < N;i++) {
        for (int j = i; j < N; j += i) {
            divisor[j].push_back(i);

            }
        }
    }
void divisor_list() {
    // input n, outpur 1 to n protekta number er divisor list
    int n; cin >> n;
    for (int i = 1;i <= n;i++) {
        int x; cin >> x;
        for (auto a : divisor[x]) {
            cout << a << " ";
            }
        cout << nl;
        }
    }
//-------------------------------divisor sum---------------------
const int num = 1e6 + 1;
int sod[num];
void divisorsum_precal() {
    for (int i = 1;i < num;i++) {
        for (int j = i; j < num; j += i) {
            sod[j] += i;
            // j er divisor i
            }
        }
    }
void sumofdiv() {
    int n; cin >> n;
    for (int i = 1;i <= n;i++) {
        int x; cin >> x;
        cout << sod[x] << " ";
        //cout << sod[x]-x << " ";//absoluete divisor
        }
    }
int main() {
    fastio;
    harmonic_serise();
    //divisorsum_precal();
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //prime();
        sumofdiv();

        }
    return 0;
    }
