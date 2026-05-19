#include<bits/stdc++.h>
using namespace std;
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define testcase int t; cin>>t; for(int tc = 1;tc <= t; tc++ )
#define nl "\n"
#define str(a) sort(a.begin(),a.end()) 
#define rstr(a) reverse(a.begin(),a.end())
#define starr(a,n) sort(a,a+n)
#define rstarr(a,n) sort(a,a+n,greater<int>())
#define lcm(a,b) (a*b)/gcd(a,b);
#define ll long long 
#define lli long long int
#define pll pair<ll,ll>
#define pii pair<int,int>
#define mp make_pair
#define pb push_back
#define pf push_front
#define pob pop_back
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define fori(i, n) for(int i = 0; i < (n); i++)
#define foro(i, n) for(int i = 1; i <= (n); i++)
#define forv(i,a,b) for(int i= (a);i <= (b); ++i)
#define vecs(v) sort((v).begin(),(v).end())
#define rvecs(v) sort((v).rbegin(),(v).rend())
const double PI = acos(-1);

vector<int>merge1(vector<int>& a, vector<int>& b) {
    vector<int>c;
    int si1 = a.size(), si2 = b.size();
    int i = 0, j = 0;
    while (i < si1 || j < si2) {
        if (i >= si1) {
            c.push_back(b[j]);
            j++;
            }
        else if (j >= si2) {
            c.push_back(a[i]);
            i++;
            }
        else if (a[i] <= b[j]) {
            c.push_back(a[i]);
            i++;
            }
        else {
            c.push_back(b[j]);
            j++;
            }
        }
    return c;

    }

vector<int>aa;
vector<int>mergee(int l1, int r1, int l2, int r2) {
    vector<int>c;
    int i = l1, j = l2;
    while (i < r1 || j < r2) {
        if (i >= r1) {
            c.push_back(aa[j]);
            j++;
            }
        else if (j >= r2) {
            c.push_back(aa[i]);
            i++;
            }
        else if (aa[i] <= aa[j]) {
            c.push_back(aa[i]);
            i++;
            }
        else {
            c.push_back(aa[j]);
            j++;
            }
        }
    return c;
    }

// solve it by merge sort------------------
vector<int> unsort;
int cnt = 0;
void merge(int l1, int r1, int l2, int r2) {
    vector<int> ans;
    int i = l1, j = l2;

    while (i <= r1 || j <= r2) {
        cnt++;
        if (i > r1) {
            ans.push_back(unsort[j]);
            j++;
            }
        else if (j > r2) {
            ans.push_back(unsort[i]);
            i++;
            }
        else if (unsort[i] >= unsort[j]) {
            ans.push_back(unsort[j]);
            j++;
            }
        else {
            ans.push_back(unsort[i]);
            i++;
            }
        }

    for (i = l1, j = 0; j < (int)ans.size(); j++, i++)
        unsort[i] = ans[j];
    }

void merge_sort(int l, int r) {
    if (l >= r) return;
    int mid = (l + r) / 2;
    merge_sort(l, mid);
    merge_sort(mid + 1, r);
    merge(l, mid, mid + 1, r);

    }


int main()
    {
    fastio;
    //int t = 1; //cin >> t;
   // while (t--) {
        //testcase{ 
          //cout<<"case"<<tc<<" :";
        // vector<int>a = { 1,2,4,31,32 };
        // vector<int >b = { 1,6,8,20,111,225,542,600 };
        // vector<int>c;
        // vecs(a), vecs(b); /// vector e sorted value thakte hobe merge korar jonne

        // c = merge1(a, b);
        // for (auto& x : c) cout << x << " ";
        // cout << nl;


        // //// solve it indexing for one vector of array
        // aa = { 1,2,4,31,32, 1,6,8,20,111,225,542,600 };
        // vector<int>ans;
        // ans = mergee(0, 4, 5, 12);
        // for (auto& x : c) cout << x << " ";
        // cout << nl;

        /// solve it by merge_sort()
        // unsort = { 21,32,2165,12,1,23,4,2,654,25,15,9 };
        // int n = unsort.size();
        // merge_sort(0, n - 1);
        // for (int i = 0;i < n;i++) cout << unsort[i] << " ";
        // cout << endl;

        /// sphere online judge merge sort problem
    // int x;
    // while (cin >> x) {
    //     unsort.pb(x);
    //     }
    /// aizu online judge
    int x;
    cin>>x;
    for(int i=0;i<x;i++) {
        int y; cin>>y;
        unsort.pb(y);
        }

    merge_sort(0, x - 1);
    fori(i, x) {
        cout << unsort[i];
        if(i!=x-1)cout<<" ";
        }
    cout << '\n'<<cnt<<endl;




    // }
    return 0;
    }