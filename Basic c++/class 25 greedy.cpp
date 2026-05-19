#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;
#define int long long 

void farctional_knapsack(){
    int n,w;
    cin>>n>>w;
    int tp[n],tw[n];
    for(int i=0;i<n;i++){
      cin>>tp[i]>>tw[i];
    }

    int ans =0;
    while(w){
      
      int j=0;
      for(int i=0;i<n;i++){
        if(tw[i]==0) continue;
        int current = tp[j]/tw[j]; 
        int nw = tp[i]/tw[i];
        if(nw>current) j=i; 
      }
      if(tw[j]<=w){
        ans += tp[j];
        w-=tw[j];
        tw[j]=0;
      }
      else{
        ans += (w/tw[j])*tp[j] ;
        tw[j]-=w;
        w=0;
      }
    }
    cout<<ans<<endl;
}

// invert a number to get the maximum
void invert_nummber(){
  string s;
  cin>>s;
  int sz = s.size();
  for(int i=0;i<sz; i++){
    int dig = s[i]-'0';
    if(dig<=4){
       dig = 9-dig;
       s[i]='0'+dig;
    }
  }
  cout<<s<<endl;
}

int main()
{
    fastio;
    int t =1 ; cin >> t;
    while(t--)
    {
      farctional_knapsack();
      //invert_nummber();
      
    }
    return 0;
}