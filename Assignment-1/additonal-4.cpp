#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll t; cin >> t;
    while(t--){
      ll n,k;cin>>n>>k;
      vector<ll>a(n),b;
      map<ll,ll> m;
      for(ll i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;
      }
      for(auto it:m){
        b.push_back(it.first);
      }
      ll ans=0;
      n=b.size();
      sort(b.begin(),b.end());
      ll dup=0;
      for(ll i=n-1;i>=0;i--){
        if(dup>=k){
            ans+=(m[i]*b[i]);
        }
        dup+=m[i];
      }
      cout<<ans<<endl;
    }
}