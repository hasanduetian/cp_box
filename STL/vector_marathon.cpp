#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;
//#define INT_MAX 2147483647

void sortv() {
    int n;cin >> n;
    vector<int>v(n);
    for (auto& x : v) cin >> x;
    sort(v.begin(), v.end());
    for (auto x : v) cout << x << " ";
}
void polycrap_training() {
    int n;cin >> n;
    vector<int>v(n + 1);
    for (int i = 1;i <= n;i++) {
        cin >> v[i];
    }
    sort(v.begin() + 1, v.end());
    int i = 1, ans = 0;
    for (int j = 1;j <= n;j++) {
        if (i <= v[j]) {
            i++; ans++;
        }

    }
    cout << ans << endl;
}

void Qulifying_contest() {
    int n, m;
    cin >> n >> m;
    for (int i = 0;i < n;i++) {
        string name;
        int region, point;
        cin >> name >> region >> point;

    }
}

void pazzel() {
    int n, m;
    cin >> n >> m;
    vector <int>v(m);
    for (int& x : v) cin >> x;

    sort(v.begin(), v.end());

    int ans = INT_MAX;
    for (int i = 0;i <= m - n;i++) {
        ans = min(ans, v[i + n - 1] - v[i]);
    }
    cout << ans << endl;

}

void kefa_and_first_step() {
    int n;cin >> n;
    vector<int>v(n);
    for (auto& x : v) cin >> x;
    int ans = 1, temp = 1;
    for (int i = 0;i < n - 1;i++) {

        if (v[i] <= v[i + 1])temp++;
        else
            temp = 1;


        ans = max(ans, temp);
    }
    cout << ans << endl;


}

void juicer() {
    int n, b, d, sum = 0, ans = 0;
    cin >> n >> b >> d;
    //vector<int>v(n);
    for (int i = 0;i < n;i++) {
        int x;
        cin >> x;
        if (x > b)continue;
        sum += x;
        if (sum > d) {
            ans++;
            sum = 0;
        }
    }
    cout << ans << endl;

}
void advantage() {
    int n;cin >> n;
    vector<int>v(n), b;
    for (auto& x : v) cin >> x;
    b = v;
    auto mx_indx = max_element(b.begin(), b.end()) - b.begin();
    b.erase(b.begin() + mx_indx);
    int sec_largest = *max_element(b.begin(), b.end());
    for (int i = 0;i < n;i++) {
        if (v[mx_indx] != v[i])cout << v[i] - v[mx_indx] << " ";
        else cout << v[i] - sec_largest << " ";
    }
    cout << endl;
}

void stripes() {
    vector<string>v(8);
    for (int i = 0;i < 8;i++) {
        cin >> v[i];
    }
    for (int i = 0;i < 8;i++) {
        if(count(v[i].begin(), v[i].end(), 'R')) {cout<<"R"<<endl; return;}
    }
    cout <<"B" << endl;
}


void maxsum() {
    int n;
    cin >> n;
    vector<int> A(n), B(n);
    for (int i = 0; i < n; ++i) cin >> A[i];
    for (int i = 0; i < n; ++i) cin >> B[i];

    int maxA = *max_element(A.begin(), A.end());
    int maxB = *max_element(B.begin(), B.end());

    cout << (maxA + maxB) << endl;
}



int main()
{
    fastio;
    int t = 1; //cin >> t;
    while (t--)
    {

        //sortv();
        //polycrap_training();
        //pazzel();
        //kefa_and_first_step();
        //juicer();
        //advantage();
        //stripes();
        maxsum();

    }
    return 0;
}