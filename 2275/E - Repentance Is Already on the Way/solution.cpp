#include <bits/stdc++.h>
using namespace std;
 
 
using ll = long long;
using ull = unsigned long long;
using ld = long double;
 
using vi = vector<int>;
using vll = vector<ll>;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
 
 
const ll MOD = 1'000'000'007LL;
const ll INF = 4'000'000'000'000'000'000LL;
 
 
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())
#define pb push_back
#define ff first
#define ss second
 
 
 
 
ll cost(int x , int y){
    return 1 + (x==y);
}
 
void solve() {
    int n;
    cin >> n;
 
    vi a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    vi b(n);
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }
 
    vector<ll> dp(n);
    vector<ll> diag(n);
 
    dp[n-1] = cost(a[n-1],b[n-1]);
    diag[n-1] = dp[n-1];
 
    for(int i=n-2 ; i>=0 ; i--){
        ll option1 = cost(a[i],b[i]) + cost(b[i],a[i+1]) + dp[i+1];
        diag[i] = cost(a[i],b[i+1]) + cost(b[i],a[i+1]) + diag[i+1];
 
        ll option2 = diag[i];
 
        dp[i] = max(option1,option2);
    }
 
    cout<<dp[0]<<'
';
 
    
    
}
 
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
 
    int t = 1;
 
    
    cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}