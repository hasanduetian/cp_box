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

// structur is a user define data type that is created by user 
struct info { // its look like variable
    string name;
    int age;
    info() { // defult constructor --> whitout argument
        //cout << "call defult const " << nl;
        name = "hasan";
        age = 57;
        }
    info(string p, int q) { // parameterized consturctor
        name = p; // ei consturctor call hoile defult consturctor call hobe na
        age = q;
        }
    };
void solve() {

    int n; cin >> n;

    // for vector declaration------------
    vector<info>student(n);
    for (int i = 0;i < n;i++) {
        cin >> student[i].name >> student[i].age;
        }
    for (int i = 0;i < n;i++) {
        cout << student[i].name << " " << student[i].age << nl;
        }
    cout << nl;
    // for array array declraiton-------------
    info students[n];
    for (int i = 0;i < n;i++) {
        cin >> students[i].name >> students[i].age;
        }
    for (int i = 0;i < n;i++) {
        cout << students[i].name << " " << students[i].age << nl;
        }

    // defult constructor call
    info x;
    cout << nl << x.age << " defult " << x.name << nl;

    /// intiger structur or constuructor 
    int a(5); // int constuctor
    cout << a << nl;

    // parameterized constructor
    info p("roksana", 25);
    cout << p.name << " parameter " << x.age << nl;
    // N.B--> jodi parameterized constructor call hoy then defult constructor call hobe na othewise deafult consturctor auto call hobe

    /*intput
    2
    hasan
    10
    jlksdj
    23

    lkjsdlkf
    34
    lkjslk
    34*/
    }

struct innfo {
    string name;
    int roll;
    int mark;
    bool operator < (innfo y) { // eikhane x ta holo struc er main info, ar y parameter hisabe ney
        if (mark > y.mark)return true;
        else if (mark == y.mark)
            return roll < y.roll;
        else return false;
        }
    };
bool cmp(innfo x, innfo y) {
    if (x.mark > y.mark)return true;
    else if (x.mark == y.mark) {
        return x.roll < y.roll;
        }
    else return false;
    }
void solve2() {
    // for two student
    innfo s1, s2;
    cin >> s1.name >> s1.roll >> s1.mark;
    cin >> s2.name >> s2.roll >> s2.mark;

    if (cmp(s1, s2)) { /// but (s1>s2) is not possible for this we use compator fun or operator overloading  
        cout << s1.name << s1.roll << s1.mark << nl;
        }
    else
        cout << s1.name << s1.roll << s1.mark << nl; //*/

    // for n student ----------
    int n; cin >> n;
    vector<innfo>v(n);
    for (int i = 0;i < n;i++) {
        cin >> v[i].name >> v[i].roll >> v[i].mark;
        }
    // sort(v.begin(), v.end(), cmp); // for custom comparator
    sort(v.begin(), v.end());  // for operator overloading

    for (int i = 0;i < n;i++) {
        cout << v[i].name << " " << v[i].roll << " " << v[i].mark << nl;
        }
    }
//-------------------------------------calculater the distace of cartecian point  and sort them----------
struct point {
    int x, y;
    int d;
    point() {}
    point(int xx, int yy) {
        x = xx;
        y = yy;
        d = x * x + y * y;
        }
    }
bool cmp(point& p, point& q) {
    if (p.d < q.d) return true;
    else return false;
    }
void cartecian() {
    // ditance sort among point with respecet to origin
    int n; cin >> n;
    vector<point>v;
    for (int i = 1;i < n;i++) {
        int x, y;
        cin >> x >> y;
        v.push_back(point(x, y));
        }
    sort(v.begin(), v.end(), cmp);
    for (int i = 1;i < n;i++) {
        cout << v[i].x << v[i].y << nl;
        }

    }
int main() {
    fastio;

    //solve();
    solve2();


    return 0;
    }