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
 
 
 
 
 
 
void solve() {
    ll n,k;
    cin >> n >>k;
 
    if(k>=n){
        cout<<1<<'
';
        return;
    }
    ll ans = LLONG_MAX;
    for(ll i=1 ; i*i<=n ; i++){
        if(n%i==0){
            if(i<=k){
                ans = min(ans,n/i);
            }
            if(n/i<=k){
                ans = min(ans,i);
            }
        }
    }
    cout<<ans<<"
";
 
 
 
 
 
 
    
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