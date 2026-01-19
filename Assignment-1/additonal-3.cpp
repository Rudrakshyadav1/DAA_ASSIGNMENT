#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll t;cin>>t;
    while(t--){
      ll n;cin>>n;
      vector<ll>a(n);
      for(ll i=0;i<n;i++)cin>>a[i];
      sort(a.begin(),a.end());
      cout<<a[0]+a[n-1]<<"\n";
    }
}