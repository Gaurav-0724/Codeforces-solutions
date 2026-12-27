#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve() {
    ll n, a, b;
    cin >> n >> a >> b;
 
    vector<ll> x(n + 1, 0);
 
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
 
    vector<ll> suf(n + 2, 0);
 
    for (int i = n; i >= 1; i--) {
        suf[i] = suf[i + 1] + x[i];
    }
 
    vector<vector<ll>> dp(n + 1, vector<ll>(2, 0));
 
    dp[0][1] = 0;
    dp[0][0] = b * suf[1];
 
    ll ans = dp[0][0];
 
    for (int i = 1; i <= n; i++) {
 
        // Make current kingdom the capital
        dp[i][1] = dp[i-1][1] 
                   + (a+b)*(x[i]-x[i-1]);
 
        // Stop shifting the capital
        dp[i][0] = dp[i][1] 
                   + b*(suf[i+1]-(n-i)*x[i]);
 
        ans = min(ans, dp[i][0]);
    }
 
    cout << ans << '
';
}
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        solve();
    }
}