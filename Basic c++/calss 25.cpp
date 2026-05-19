// #include<bits/stdc++.h>
// #define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
// using namespace std;

// void solve(){
//         int k;
//         cin >> k;
//         if(k % 2 == 1) cout << "YES"<<endl;
//         else cout << "NO"<<endl;

// }
// void expensive_n(){
//     int n; 
//     cin>>n;
//     while (true)
//     {
//         int digit = n%10;
//         n=n/10;
//         int cost = n

//     }
    
// }

// int main()
// {
//     fastio;
//     int t ; cin >> t;
//     while(t--)
//     {
      
//       solve();
      
//     }
//     return 0;
// }

#include <iostream>
#include <string>
#include <climits>
#include <algorithm>

using namespace std;

double compute_cost(const string &num_str) {
    if (num_str.empty()) return INT_MAX;
    long long num = 0;
    int sum = 0;
    for (char c : num_str) {
        int digit = c - '0';
        num = num * 10 + digit;
        sum += digit;
    }
    if (sum == 0) return INT_MAX; // Avoid division by zero, though problem says n > 0
    return (double)num / sum;
}

int solve(const string &s) {
    int n = s.length();
    double min_cost = compute_cost(s);
    int min_remove = 0;

    // Check all possible 1-digit numbers
    for (int i = 0; i < n; ++i) {
        string candidate(1, s[i]);
        double cost = compute_cost(candidate);
        int remove = n - 1;
        if (cost < min_cost || (cost == min_cost && remove < min_remove)) {
            min_cost = cost;
            min_remove = remove;
        }
    }

    // Check all possible 2-digit numbers
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            string candidate;
            candidate += s[i];
            candidate += s[j];
            double cost = compute_cost(candidate);
            int remove = n - 2;
            if (cost < min_cost || (cost == min_cost && remove < min_remove)) {
                min_cost = cost;
                min_remove = remove;
            }
        }
    }

    return min_remove;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        string n;
        cin >> n;
        cout << solve(n) << endl;
    }
    return 0;
}