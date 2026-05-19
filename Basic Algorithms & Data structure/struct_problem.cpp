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

struct info {
    int id;
    string name;
    string cgpa;
    int index;
    };
bool cmp(info a, info b) { // sort name wise . if name are equal then sort oder wise in come input first
    if (a.name < a.name) return true;
    else if (a.name == b.name) {
        if (a.index < b.index)return true;
        else return false;
        }
    else return false;
    }
void solve() {
    int n; cin >> n;
    vector<info>v(n);
    for (int i = 1;i < n;i++) {
        cin >> v[i].id >> v[i].name >> v[i].cgpa;
        v[i].index = i;
        }
    sort(v.begin(), v.end(), cmp);

    for (int i = 0;i < n;i++) {
        cout << v[i].id << " " << v[i].name << " " << v[i].cgpa << nl;
        }

    }

// ------------sort the string in large ferquency wise----------hasanhh--hhhaasn
// generalized apporch   
vector<int>fre(26);
bool cmp2(char x, char y) {
    if (fre[x - 'a'] > fre[y - 'a'])return true;
    else return false;
    }
void solve2() {
    string s;
    cin >> s;
    for (char c : s) fre[c - 'a']++;
    sort(s.begin(), s.end(), cmp2);
    cout << s << nl;

    }

// structure approched  for solving this problem 
struct rusha {
    char c;
    int freq;

    rusha(char cc, int free) {
        c = cc;
        freq = free;
        }
    bool operator <(rusha& other) {
        return freq > other.freq;
        }
    };

bool cmp3(rusha& x, rusha& y) {
    return (x.freq > y.freq);
    }

void solve3() {
    string s;
    cin >> s;
    map<char, int >mp;
    for (char c : s) mp[c]++;

    vector <rusha>fre;
    for (auto x : mp) {
        fre.push_back({ x.first, x.second }); // for constructor
        // rusha a;
        // a.c = x.first;
        // a.freq = x.second;
        // fre.push_back(a);
        }
    //sort(fre.begin(), fre.end(),cmp3);// for comparator
    sort(fre.begin(), fre.end()); // for constructor
    string ans;
    for (auto x : fre) {
        ans += string(x.freq, x.c);
        }
    cout << ans << nl;

    }
//---------------------------------// sort number based on their less no of high bit------------
struct bits {
    int num;
    int hi;
    };
bool cmp5(bits a, bits b) {
    return a.hi < b.hi;
    }
void solve4() {

    int n; cin >> n;
    vector<bits>b(n);
    for (int i = 0;i < n;i++) {
        int x;
        cin >> x;
        b[i].num = x;
        b[i].hi = __builtin_popcount(x);; // O(1)
        }
    sort(b.begin(), b.end(), cmp5);
    fori(i, n) {
        cout << b[i].num << " \n"[i == n - 1];
        }
    }
///---------------sort ther word based on their word length---------------------

bool cmp7(string a, string b) {
    return a.size() > b.size();
    }
void solve6() {
    // akta line theke word struct korar niom
    string s;
    getline(cin, s);         // input line
    vector<string>v;         // word rakher vector
    string word;             // varibale er modhe akta akta kore word nibo
    stringstream obj(s);     // srtingstream objcet create kora
    while (obj >> word) {    // akta akta kore word nibo
        v.push_back(word);
        }
    v[0][0] = tolower(v[0][0]);
    sort(v.begin(), v.end(), cmp7);
    v[0][0] = toupper(v[0][0]);
    for (int i = 0;i < v.size();i++) {
        cout << v[i] << " \n"[i == v.size() - 1];
        }
    }
int main() {
    fastio;
    int t = 1; //cin >> t;
    while (t--) {
        //testcase{
          //cout<<"case"<<tc<<" :";
        // solve();
        // solve2();
        // solve3();
        //solve4();
        solve6();

        }
    return 0;
    }