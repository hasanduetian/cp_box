#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

// void pythokgoream(){
//   int n,ans = 0;
//   cin>>n; 
//   for(int a=1; a<=n; a++){
//       for(int b =a+1; b<=n; b++){
//         int c = sqrt(a*a +b*b);
//         if(c<=n && (c*c == a*a+b*b)) ans++;// if squar root er ans fraction hoy tobe kaj korbe na else kaj korbe
//       }
//     }
//     cout<<ans<<endl;
  
// }

void longest_segment(){
  int n; cin>>n;
  int x[101],y[101];
  for(int i =1; i<=n; i++){
    cin>>x[i]>>y[i];
  }
  double ans = 0.0;      // equation = sqrt(x-x1)*(x-s1)
  for(int p1 = 1; p1<=n; p1++){
    for(int p2 = p1+1; p2<=n; p2++){
      double distance = (x[p1]-x[p2]) * (x[p1]-x[p2]) + (y[p1]-y[p2]) *(y[p1]-y[p2]) ;
      distance = sqrt(distance);
      ans = max(ans,distance);
    } 
  }
  printf("%.8lf\n",ans);
  //cout<<setprecision(9)<<ans<<endl;
}

int main()
{
    fastio;
    //// pythokgorean theorem
     longest_segment();
  
    return 0;
}