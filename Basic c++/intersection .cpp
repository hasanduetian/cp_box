#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

int main()
{
    int l1,l2,r1,r2;
    cin>>l1>>r1>>l2>>r2;
    if(l1>r1){
        l1=l1+r1;  // swaping
        r1=l1-r1;
        l1= l1-r1;
        

    }
    if(l2>r2){
        int temp = l2;
        l2 = r2;
        r2 = temp;
    }
    if(r1<l2 || r2<l1) cout<<"NO INTERSECTION"<<endl;
    else cout<<"Intersection"<<endl;

    cout<<"the intersection point is "<<r1-l2+1<<endl;
    return 0;
}