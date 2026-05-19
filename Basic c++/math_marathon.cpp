#include<bits/stdc++.h>
#define fastio ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
using namespace std;

void rectangle(){
    int a,b; cin>>a>>b;
    if(a%2==0 && b%2==0)cout<<"YES"<<endl;
    else if(a%2!=0 && b%2!=0)cout<<"NO"<<endl;
    else {
        if(a%2==0 && b%2!=0){
            int mod = a/2;
            if(mod==b)cout<<"NO"<<endl;
            else cout<<"YES"<<endl;
        }
        else {
            int mod = b/2;
            if(mod==a)cout<<"NO"<<endl;
            else cout<<"YES"<<endl;
        }
        
    }
}
void treasure_chest(){
    int x,y,k;
    cin>>x>>y>>k;
    if(x>y){cout<<x<<endl;return;}
    else if(abs(x-y)<=k)cout<<max(x,y)<<endl;
    else{
        int sum = x+k;
        y-=sum;
        cout<<2*y+sum<<endl;
    }

}
void goals_or_victor(){
    int n; cin>>n;
    int sum = 0;
    for(int i=1;i<=n-1;i++){
        int x;
        cin>>x;
        sum+=x;
    }
    if(sum<=0)cout<<abs(sum)<<endl;
    else cout<<-sum<<endl;
}

void ambitious_kid(){
    int n; cin>>n;
    vector<int>v;
    for(int i=1;i<=n;i++){
        int x  ;
        cin>>x;
        if(x>=0) v.push_back(x);
        else v.push_back(abs(x));
    }
    cout<<*min_element(v.begin(),v.end())<<endl;
}

void array_coloring(){
    int n; cin>>n;
    int sum =0;
    for(int i=1;i<=n;i++){
        int x; cin>>x;
        sum+=x;
    }
    cout<<(sum%2==0?"YES":"NO")<<endl;
}

void dalton_the_teacher() {
    int n;
    cin >> n;
    vector<int> v(n + 1);
    for (int i = 1; i <= n; i++) cin >> v[i];
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        if (v[i] == i) {
            ans++;
        }
    }
    if(ans%2!=0) ans++;

    cout << ans/2 << endl;
}

int main()
{
    fastio;
    int t ; cin >> t;
    while(t--)
    {
      
      //rectangle();
      //treasure_chest();
      //array_coloring();
      dalton_the_teacher();
      
    }
    return 0;
}