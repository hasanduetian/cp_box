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

void solve() {
    /// ----------------set bit in any position---------------------------------------
        /* let say total sudnt 00000000
                       present 00100000
                       ------------------
                               00100000 (bitwise or) (kono position er bit one banano)
                 */
    int present = 0;
    for (int i = 1;i <= 3;i++) {
        int roll; cin >> roll;
        present = (present | (1 << roll)); // how to set a bit or kono akta position er bit ke one kora
        }
    for (int bit = 1;bit <= 10;bit++) {
        // how to print the bits
        cout << "bits --> " << bit << "  " << ((present >> bit) & 1) << nl;
        // 1bar right shift korle 0 tomo bit ta pore jay
        }


    //---------------kono akta bit ke zero bananor podhoti (unset)--------------------------------------
        /*000011101
          111110111
          ----------
          000010101 (and)
          */
    int x = 0b11101; // x er 3 no position er bit ke zero banabo
    int y = (1 << 3); // first oi position er bit ta one kore nilam
    y = ~y;   // not operation ~
    x = (x & y);
    cout << "unset bit " << x << endl;

    //------------- kono bit ke flip korete xor operation kora hoy-------------------------------------
        /* 0^0 = 1^1 = 0
           1^0 = 0^1 = 1
           110110001
           000100000
           ----------
           110010001 (xor op for bit flip)
        */
    int a = 0b110110001;
    int b = (1 << 5); // je bit flip korbo sekhane on bosaye x or korbo
    a = a ^ b;
    cout << "flip position " << a << nl;



    // -----------count set bit(1)--------------------------------------

    //---this is called brain kernighans algorithm-----------------
    ll p = 15;
    //cin >> x;
    int count = 0;
    while (p) {   // tc= O(k) where k= number of set bit
        p = (p & p - 1); // explanation in note khata
        count++;
        }
    cout << "coutn set bit " << count << nl;
    // count the number of set bits
    int setbit = 0;
    while (p > 0) {
        setbit += (p & 1);
        p = p >> 1;
        }
    cout << "setbit : " << setbit << nl;
    // In brouteforce approch------
    int cnt = 0;
    for (int i = 31;i >= 0;i--) { //for 32 bits
        if ((p & (1 << i)) != 0)cnt++; //tc O(n)
        }
    cout << "count set bit " << cnt << endl;

    // build in function for count set bit(1)-----------
    cout << "count set bit " << __popcount(63) << nl;
    ll s = (1 << 20) - 1;
    cout << "count set bit " << __popcount(s) << nl;

    // count the leading zero bit-----------------------
    int x = 5;
    int pos = __builtin_clz(x); // int --- count leading zero // 25
    int first_one = 31 - __builtin_clz(x); // int  // first one position --First 1 is at position = 31 - 25 = 6
    int first_one_l = 63 - __builtin_clzll(x); // long long
    int value_of_first_one = 1 << (31 - __builtin_clz(x));
    cout << pos << nl;

    // simple loop method
    int msb = 0;
    for (int i = 31; i >= 0; i--) {
        if (x & (1 << i)) {
            msb = (1 << i);
            break;
            }
        }



    //--------print binary number for a decimal number--------------
    int c = 10;
    //printBinary(c);
    for (int i = 10;i >= 0;i--) {
        cout << ((c >> i) & 1); // ith bit oth position e niye giye 1 er sathe and kortece 
        }
    cout << nl;


    // anothe process
    int X; cin >> X;
    vec bin;
    while (X) {
        bin.pb(X % 2 != 0);
        X /= 2;
        }
    reverse(all(bin));
    vout(bin, bin.size());

    // another one is 
    cout << bitset<6>(15) << "\n";

    /*--------------------------------
         A | 0 = A
         A & 0 =0
         A ^ A = 0
         0 ^ A =A

      FORMULA =>  A + B = A ^ B + 2 * (A & B)

         1010 =A
         1100 =B
         --------
         0110 = A ^ B
         1000 = A & B

         00110 = A ^ B
         10000 =2 * (A & B)
         --------
         10110 (+)

    */
    }

int main() {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        solve();

        }
    return 0;
    }