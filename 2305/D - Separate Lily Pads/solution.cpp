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
 
    
    map<ll,ll> mp;
 
    for(int i=0 ; i<n ; i++){
            mp[a[i]]++;
    }
 
    ll ans = 0;
    vll power(n + 65, 0);
    
    for(auto [x,cnt] : mp){
 
        if((x & (x-1)) == 0){
            int p = __builtin_ctzll(x);
            power[p] += cnt;
            continue;
        }
 
        if(cnt>1){
            ll extra = cnt-1;
            ans += extra;
 
            ll next = x + (x&(-x));
 
            mp[next] += extra;
        }
    }
        for(int i = 0; i < n + 64; i++){
 
            if(power[i] > 1){
 
                ll extra = power[i] - 1;
                ans += extra;
 
                power[i+1] += extra;
 
                power[i] = 1;
            }
        }
    
 
    cout << ans << '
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