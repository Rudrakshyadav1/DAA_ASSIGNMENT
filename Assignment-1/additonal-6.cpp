#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
double dist(pair<ll,ll>& a, pair<ll,ll>& b){
    double dx = a.first - b.first;
    double dy = a.second - b.second;
    return sqrt(dx*dx + dy*dy);
}
double solve(vector<pair<ll,ll>>& v, vector<pair<ll,ll>>& strip, int l, int h){
    if(h - l <= 0) return 1e18;
    if(h - l == 1) return dist(v[l], v[h]);
    int m = l+(h - l)/2;
    double d = min(solve(v, strip, l, m), solve(v, strip, m + 1, h));
    ll midx = v[m].first;
    vector<pair<ll,ll>> temp;
    for(auto &p : strip){
        if(p.first >= v[l].first && p.first <= v[h].first){
            if(abs(p.first - midx) <= d) temp.push_back(p);
        }
    }
    for(int i = 0; i < temp.size(); i++){
        for(int j = i+1; j < temp.size() && j < i+7; j++){
            d = min(d, dist(temp[i], temp[j]));
        }
    }
    return d;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<pair<ll,ll>> v(n), strip(n);
        for(int i = 0; i < n; i++) cin >> v[i].first >> v[i].second;
        if(n == 1){
            cout << "INFINITY\n";
            continue;
        }
        sort(v.begin(), v.end());
        strip = v;
        sort(strip.begin(), strip.end(),[](auto &a, auto &b){ 
            return a.second < b.second;
        });
        double ans = solve(v, strip, 0, n-1);
        if(ans >= 1e18) cout << "INFINITY\n";
        else cout << fixed << setprecision(4) << ans << "\n";
    }
}
