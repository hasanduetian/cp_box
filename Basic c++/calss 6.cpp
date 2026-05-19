#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

int main()
{
    // xyz denoted the three charecter  now abc+bca+cab
  char a,b ,c;
  cin>>a>>b>>c;
  int abc = (a-'0')*100 + (b-'0')*10+(c - '0');
  int bca = (b-'0')*100+(c - '0')*10+(a-'0');
  int cab = +(c - '0')*100+(a-'0')*10 + (b-'0');
  cout<<abc+bca+cab<<endl;


}