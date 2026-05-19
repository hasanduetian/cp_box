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

void binary_search() {
    int n, x; cin >> n >> x;
    int arr[n];
    for (int i = 0;i < n;i++) cin >> arr[i];
    int left = 0, right = n - 1, flag = 0;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x) {
            flag = 1;
            break;
            }
        if (arr[mid] > x)
            right = mid - 1;
        //if (arr[mid] < x)
        else
            left = mid + 1;
        }
    cout << (flag ? "YES" : "NO") << endl;

    }

// find the first occurence index and last occurence index in non-decreasig array 
void frist_index() {
    int n, x; cin >> n >> x;
    int arr[n];
    for (int i = 0;i < n;i++) cin >> arr[i];
    int left = 0, right = n - 1;
    int ans = -1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x) {
            ans = mid;
            right = mid - 1;// give find for first occurence index
            //left = mid + 1;// find for last occurence index
            }
        if (arr[mid] > x)
            right = mid - 1;
        //if (arr[mid] < x)
        else
            left = mid + 1;
        }
    cout << ans << endl;

    }

// count the number of occurence
int arr[10005];
void number_of_occuerence() {
    int n, x; cin >> n >> x;
    for (int i = 0;i < n;i++) cin >> arr[i];
    int left = 0, right = n - 1;

    int ans = -1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x) {
            ans = mid;
            right = mid - 1;// find for first occurence index
            }
        if (arr[mid] > x)
            right = mid - 1;
        if (arr[mid] < x)
            left = mid + 1;
        }

    if (ans == -1) cout << 0 << endl;

    else {
        int left = 0, right = n - 1;
        int ans1 = -1;

        while (left <= right) {
            int mid = (left + right) / 2;
            if (arr[mid] == x) {
                ans1 = mid;
                left = mid + 1;// find for last  occurence index
                }
            if (arr[mid] > x)
                right = mid - 1;
            if (arr[mid] < x)
                left = mid + 1;
            }  
            cout << ans1- ans +1 << endl;
        }
    }

    void biuld_in_function() {
        int n, x; cin >> n >> x;
        int arr[n];
        for (int i = 0;i < n;i++) cin >> arr[i];
        sort(arr, arr + n);

        cout << binary_search(arr, arr + n, x) << endl; // if x exit print 1 else print 0

        // lower boudnd
        int indx = lower_bound(arr, arr + n, x) - arr;
        if (indx == n)cout << "lower bound dose not exist" << endl;
        cout << "indx  " << indx << endl;
        cout << "lower bound " << arr[indx] << endl;

        //upper boudnd
        int indx1 = upper_bound(arr, arr + n, x) - arr;
        if (indx1 == n)cout << "upper bound dose not exist" << endl;
        cout << "indx  " << indx1 << endl;
        cout << "upper bound " << arr[indx1] << endl;
        }

    int main()
        {
        fastio;
        int t = 1; //cin >> t;
        while (t--) {
            //testcase{
              //cout<<"case"<<tc<<" :";
            //binary_search();
            biuld_in_function();

            }
        return 0;
        }