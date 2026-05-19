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
#define rsrt(x) sort((x).rbegin(),(x).rend())
#define vin(v,n) vector<int>v(n); for(auto& x: v) cin>> x;
#define vout(v,n) for(auto& x: v) cout<< x <<" "; cout<< nl;
const double PI = acos(-1);
const int mod = 1e9 + 7;

void solve() {

    // bitset<N>bit; N = number of bits;
    bitset<2>bit;
    bit[0] = 1;
    bit[1] = 0;
    cout << bit << nl; // 01

    // by defalt store all zero
    bitset<8> bb;
    cout << bb << nl; //00000000

    // intiger to bitset and vice-versa
    bitset<4> bt(5);
    cout << bt << nl; //0101
    int n = (int)bt.to_ulong();
    cout << n << nl; //5 */

    // string to bitset
    string s = "0100101001";
    bitset<12>brr(s);
    cout << brr[0] << nl;// 0
    cout << brr[10] << nl; //0 10 no bit

    bitset<8> br("10101010");
    cout << br[0];   // rightmost bit
    cout << br[7] << nl;   // leftmost bit


    string newst = brr.to_string();
    cout << newst << nl; //0100101001

    // count number of ones
    cout << brr.count() << nl;

    // Basic operations
    bitset<4> a(string("0101"));
    bitset<4> b(string("1010"));
    cout << (a & b) << '\n'; // 0000 
    cout << (a | b) << '\n'; // 1111 
    cout << (a ^ b) << '\n'; // 1111 
    cout << (~a) << '\n'; // 1010 
    cout << (a << 1) << '\n'; // 1010 
    cout << (b >> 1) << '\n'; // 0101 

    string str1 = "1010110100";
    istringstream stream(str1);
    bitset<2> s1;
    bitset<6> s2;
    stream >> s1;
    cout << s1 << '\n'; // 10 
    stream >> s2;
    cout << s2 << '\n'; // 101101 

    // Check if any bit is set
    bitset<4> a1(string("1010"));
    bitset<4> b1(string("0000"));
    cout << a1.any() << '\n'; // true 
    cout << b1.any() << '\n'; // false 

    // Check if none of the bits are set 
    cout << a1.none() << '\n'; // false 
    cout << b1.none() << '\n'; // true */

    // Check if all bits are set
    bitset<4> ball(string("1111"));
    cout << ball.all() << '\n'; // True */


    //Flip all or any particular bit:
    cout << "fliping" << nl;
    bitset<4> a3(string("1010"));
    cout << a3.flip() << '\n'; // 0101 
    cout << a3 << '\n';
    cout << a3.flip(1) << '\n'; // 0111 */                                                                                                                                      

    // Reset all or any particular bit:
    bitset<4> a4(string("1010"));
    cout << a4.reset(1) << '\n'; // 1000 
    cout << a4.reset() << '\n'; // 0000 */

    // Set all or any particular bit:
    bitset<4> a5(string("1010"));
    cout << a5.set(0) << '\n'; // 1011
    cout << a5.set() << '\n'; // 0000

    }
int main() {
    fastio;
    int t = 1;// cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        solve();

        }
    return 0;
    }