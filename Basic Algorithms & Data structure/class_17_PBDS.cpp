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


// order set templet by rakib joy---------------------------
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template<typename T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
// //order_of_key (k) : Number of items strictly smaller than k .
// //find_by_order(k) : K-th element in a set (counting from zero).
template<typename T> using ordered_multiset = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;
//Erase -
// if (os.upper_bound(x) != os.end())
// os.erase(os.upper_bound(x));
//gp_hash_table
//------------------------------------------------------------------

// // custom hash----------
struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
        }

    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
        }
    };
// // //FOR pair 
struct custom_hash
    {
    size_t operator()(const pair<int, int>& x)const
        {
        return ((long long)x.first) ^ (((long long)x.second) << 32);
        }
    };
// ///----------------end of custom hash------------------------

void solve() {
    int q; cin >> q;
    ordered_set<int>os;
    while (q--) {
        string s;
        cin >> s;
        if (s == "add") {
            int x; cin >> x;
            os.insert(x);
            }
        else {
            int k; cin >> k;
            cout << *os.find_by_order(k - 1) << nl; // output k-1 elemnet
            cout << os.order_of_key(k) << nl; // k er cheye koto gula soto element ase

            }
        }

    }

// given an array find an number of inversion
void inversion() {
    int n; cin >> n;
    vec v(n);
    for (auto& x : v)cin >> x;

    ordered_set<int>os;
    ll count = 0;
    for (int i = n - 1;i >= 0;i--) {
        os.insert(v[i]);
        count += os.order_of_key(v[i]);

        }
    cout << count << nl;
    }
// order set use of pair just change in template
ordered_set<pair<int, int>>ops;

// frequency of an arry element
// map er element access korar tc nlog(n) , to optimied it we use unorderd map the element access tc is o(1)
// but there still have a problem . sometime it gose o(n)
// so we can more optimize it using gp_hash table. 
// if we want more optimze we use custom gp_hash table..the it use use gp hash table
// or unordered map ew amara custom hash table use korte pari
//unordered_map<int, int, custom_hash>ump;

//gp_hash_table<int, int, custom_hash>gpht; // gp_hash_table work like normal unorder map;

/// problem --> count the number of subarry which mean >=k
void meanOfSum() {
    int n, k; cin >> n >> k;
    lvec prefix(n + 1, 0);
    ordered_multiset<int>ms;
    ms.insert(0);
    ll ans = 0;
    for (int i = 1;i <= n;i++) {
        cin >> prefix[i];
        prefix[i] -= k;
        prefix[i] += prefix[i - 1];
        ans += ms.order_of_key(prefix[i] + 1);
        ms.insert(prefix[i]);
        }
    cout << ans << endl;

    }

int main() {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        //solve();
        //inversion();
        meanOfSum();

        }
    return 0;
    }