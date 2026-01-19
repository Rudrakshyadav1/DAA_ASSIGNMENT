#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll t; cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        vector<ll> a(n);
        for(ll i = 0; i < n; i++) cin >> a[i];
        if(n == 1){
            cout << a[0] << "\n";
            continue;
        }
        ll upper = 0;
        ll lower = *max_element(a.begin(), a.end());
        for(ll i = 0; i < n; i++){
            upper |= a[i];
        }
        if(m == n - 1){
            cout << lower << "\n";
            continue;             
        }
        if(m == 1){
            cout << upper << "\n";
            continue;
        }
        while(lower <= upper){
            ll mid = lower + (upper - lower)/2;
            ll g = 1;         
            ll num = 0;
            bool p = 1;
            for(ll i = 0; i < n; i++){
                if ((num | a[i]) <= mid){ 
                    num |= a[i];
                }
                else{
                    num = a[i];
                    g++;
                }
            }
            if(g <= m)upper = mid - 1;    
            else lower = mid + 1;     
        }
        cout << lower << "\n";       
    }
}
