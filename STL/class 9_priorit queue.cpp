#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

void max_frequency_priority() {  /// frequency onujayi priority er vitite sort kora boro theke soto
    vector<int>v = { 1,1,2,3,5,8,6,2,1,5,5,5,5,5,5,8,5,6,3,1,9,1 };

    map<int, int>mp;
    for (auto& x : v) {
        mp[x]++;
        }
    priority_queue<pair<int, int>>p; /// max heap
    for (auto& x : mp) {
        //p.push(x);
        p.push({ x.second, x.first });  // age frequency ta disi tarpor value ta dici  and frequency er opr vitti kore sort hobe
        //cout << x.first << " " << x.second << endl;
        }

    while (!p.empty()) {
        cout << p.top().second << " " << p.top().first << endl;
        p.pop();
        }
    }

void min_frequency_priority() {  /// frequency onujayi priority er vitite sort kora boro theke soto
    vector<int>v = { 1,1,2,3,5,8,6,2,1,5,5,5,5,5,5,8,5,6,3,1,9,1 };

    map<int, int>mp;
    for (auto& x : v) {
        mp[x]++;
        }
    priority_queue<pair<int, int>>p; /// comparator sara (-) diyeo amra min kore kaj korte pari
    //priority_queue < pair<int, int>, vector < pair<int, int>>, greater<pair<int, int>>>p; /// min heap
    for (auto& x : mp) {
        //p.push(x);
        p.push({ -x.second, -x.first });  // age frequency ta disi tarpor value ta dici  and frequency er opr vitti kore sort hobe
        //cout << x.first << " " << x.second << endl;
        }

    while (!p.empty()) {
        cout << -p.top().second << " " << -p.top().first << endl;
        p.pop();
        }
    }

void kth_lagest_element() {
    vector<int>v = { 6,5,3,7,9,1,0, };
    int k; cin >> k;
    //uing vecvotr
    sort(v.rbegin(), v.rend());
    cout << v.at(k - 1) << endl;

    //usign comparator 
    priority_queue<int, vector<int>, greater<int>>pq; // comparator mane min heap
    for (auto& x : v) {
        pq.push(x);
        if ((int)pq.size() > k) pq.pop();
        }
    cout << pq.top() << endl;

    //without comparator
    priority_queue<int>pq1;
    for (auto& x : v) {
        pq1.push(-x);
        if ((int)pq1.size() > k) pq1.pop();
        }
    cout << -pq1.top() << endl;
    }

void Prefix_kth_max() {  //atcoder problem
    int n, k;
    cin >> n >> k;
    vector<int>v(n);
    for (auto& x : v)cin >> x;
    priority_queue<int, vector<int>, greater<int>>pq;
    for (auto& x : v) {
        pq.push(x);
        if ((int)pq.size() > k) pq.pop();
        if ((int)pq.size() == k)
            cout << pq.top() << endl;
        }
    }
struct cmp {
    bool operator()(pair<int, int>a, pair<int, int>b) { // priority queue er jonno custom comparator ulta vabe kaj kore
        if (a.first == b.first) return a.second < b.second;  // second value diye decending order er sort hobe (bwor to soto)
        else return a.first > b.first; /// first value diye acending order e sort hobe(soto to bwro)
        }
    };

void custom_comparator() {
    priority_queue<pair<int, int>, vector<pair<int, int>>, cmp>pq;
    pq.push({ 1,4 });
    pq.push({ 2,4 });
    pq.push({ 3,5 });
    pq.push({ 2,8 });
    pq.push({ 3,4 });

    while (!pq.empty()) {
        cout << pq.top().first << " " << pq.top().second << endl;
        pq.pop();
        }
    }

void practise() {
    priority_queue<int, vector<int>, greater<int>>prq;//// max heap
    priority_queue<string, vector<string>, less<string>>priq; /// min hearp --> Defult
    //priority_queue<type,continer, comparator>priq;  
    }
int main()
    {
    fastio;
    int t = 1; //cin >> t;
    while (t--)
        {

        max_frequency_priority();
        min_frequency_priority();
        kth_lagest_element();
        Prefix_kth_max();
        custom_comparator();

        }
    return 0;
    }