#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

int main()
{
    int n; cin>>n;
    for (int i = 1; i*i <=n; i++) /// here i<=sqrt(n)--> i*i<=n
    {
        if(n%i==0){
            int d1 = i;
            int d2 = n/i;
            cout<<d1<<endl;
            if(d1!=d2)
            cout<<d2<<endl;
        }
    }
    
    return 0;
}