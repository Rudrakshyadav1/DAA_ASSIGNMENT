#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
inline ull nFinder(ull a, ull h, ull w){
    return (a / h) * (a / w);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ull t;cin >> t;
    while (t--) {
        ull n, h, w;cin >> n >> h >> w;
        ull lower = 0, upper = 1;
        while (nFinder(upper, h, w) < n){
            upper *= 2;
        }
        while (lower <= upper){
            ull mid = lower + (upper - lower) / 2;
            if (nFinder(mid, h, w) >= n) upper = mid - 1;
            else lower = mid + 1;
        }
        cout << lower << "\n";
    }
}
