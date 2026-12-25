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
    int n;
    cin >> n;
 
    vi a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    ll ans = 0;
 
    int ind = 0;
    for(int i=0;i<n;i++){
        if(a[i]==n){
            ind = i;
            break;
        }
    }
 
    ans += ind - 0;
    vector<pii> b;
 
    for(int i=0 ; i<n ; i++){
        b.pb({a[i],i});
    }
 
    sort(all(b));
 
    for(int i=1 ; i<n ; i++){
        ans+= abs(b[i].ss-b[i-1].ss);
    }
 
    cout<<ans<<'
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