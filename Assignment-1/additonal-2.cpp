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
      ll ans=0,j=0;
      for(ll i=0;i<n;i++){
        while(a[i]-a[j]>10)j++;
         ans=max(ans,j-i+1);
      }
    }
}