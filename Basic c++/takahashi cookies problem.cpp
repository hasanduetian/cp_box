#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

int main()
{
    fastio;
      long long a,b,k;
      cin>>a>>b>>k;
      if(k>=a+b) cout<<0 << " "<<0<<endl;
      else if(k<=a) cout<<a-k << " "<<b<<endl;
      else {
            long long remain = k-a;
            b-=remain;
            cout<< 0 << " "<<b<<endl;
           }
      
    
    return 0;
}