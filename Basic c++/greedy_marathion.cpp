#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

// void increasing_sequence(){
//     int n; cin>>n;
//     int a[n],b[n];
//     for(int i=0;i<n; i++)
//     cin>>a[i];
//     int j=1;
//     for(int i=0;i<n; i++){
//         if(a[i]==j)++j;
//         b[i]=j++;
//     }

//     cout<<b[n-1]<<endl;

// }

// void increasing_and_decreasing(){
//     int x,y,n;
//     cin>>x>>y>>n;
//     vector<int >a(n);
//     a[0]=x, a[n-1]=y;
//     int count =1;
//     for(int i=n-2;i>=1;i--){
//         a[i]= a[i+1] - count;
//         count++;
//         }          
//     if(a[1]-a[0]>a[2]-a[1]){ 
//         for(auto arr:a) cout<<arr<<" ";
//         cout<<endl;
//     }
//     else cout<<-1<<endl;

// }

// void array_eversion(){
//     int n;  cin>>n;
//     vector<int>a(n);
//     for(int i=0;i<n;i++){
//         cin>>a[i];
//     }
//     int mx= *max_element(a.begin(),a.end());
//     int count=0;
//     int pivot = a[n-1];
//     for(int i=n-2;i>=0;--i){
//         if(a[i]>pivot){
//             pivot = a[i];
//             count++;

//         }
//         if(mx==pivot) break; /// eita na dilew kaj korbe
//     }

//     // while(true){    // time limit code 
//     //     int x = a[n-1];
//     //     if(x==mx) break;
//     //         vector<int>b,c;
//     //         for(int i=0;i<n;i++){
//     //             if(a[i]<=a[n-1]) b.push_back(a[i]);
//     //             else c.push_back(a[i]);
//     //         }
//     //         b.insert(b.end(),c.begin(),c.end());
//     //         a=b;
//     //         count++;

//     //     }
//         cout<<count<<endl;
// }

void divide_it() {
    long long  n; cin >> n;
    long long count = 0;
    while (n > 1) { /// we can use (n!=1)
        if (n % 2 == 0) { n /= 2; count++; }
        else if (n % 3 == 0) { n = 2 * n / 3; count++; }
        else if (n % 5 == 0) { n = 4 * n / 5;count++; }
        else { count = -1; break; }

    }
    cout << count << endl;

}
void stick_length() {
    long long n; cin >> n;
    vector<int>v(n);
    for (int i = 0;i < n;i++)
        cin >> v[i];
    sort(v.begin(), v.end());
    long long  cost = v[n / 2];
    long long  total_cost = 0;
    for (int i = 0;i < n;i++) {
        total_cost += abs(v[i] - cost);
    }
    cout << total_cost << endl;
}

void destroy_universe() {
    int n; cin >> n;
    vector<int>v(n + 1, 0);
    for (int i = 1;i <= n;i++) cin >> v[i];
    int ans = 0;
    for (int i = 1;i <= n;i++)
        if (v[i] > 0 && v[i - 1] == 0) ans++;
    cout << min(ans, 2) << endl;


}

void restore_the_weather() {
    int n, k;
    cin >> n >> k;
    vector<pair<int, int>>a(n);
    for (int i = 0;i < n;i++) {
        cin >> a[i].first;
        a[i].second = i;
    }
    sort(a.begin(), a.end());
    vector<int>b(n), ans(n);
    for (int i = 0;i < n;i++) cin >> b[i];
    sort(b.begin(), b.end());

    for (int i = 0;i < n;i++) {
        ans[a[i].second] = b[i];
    }
    for (auto v : ans) cout << v << " ";
    cout << endl;

}
void mornign() {
    string s;
    cin >> s;
    int sum = 0;
    int current = 1;
    for (char c : s) {
        int next;
        if (c == '0') next = 10;
        else next = c - '0';
        sum += abs(current - next);
        current = next;
    }
    cout << sum + 4 << endl;
}
void avoid_lm() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];

    int ans = 0;
    for (int i = 1; i < n - 1; i++) {
        if (v[i] > v[i - 1] && v[i] > v[i + 1]) {
            ans++;
            if (i + 2 < n)
                v[i + 1] = max(v[i], v[i + 2]);
            else
                v[i + 1] = v[i];
            i++; 
        }
    }

    cout << ans << endl;
    for (auto x : v) cout << x << " ";
    cout << endl;
}



int main()
{
    fastio;
    int t = 1; cin >> t;
    while (t--)
    {
        //increasing_sequence();
        //increasing_and_decreasing();
        //array_eversion();
        //divide_it();
        //stick_length();
        //destroy_universe();
        //restore_the_weather();
        //mornign();
        //goals_or_victor();
        //ambitious_kid();
        avoid_lm();


    }
    return 0;
}