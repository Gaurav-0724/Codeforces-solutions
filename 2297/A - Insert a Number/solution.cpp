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
    ll n,x;
    cin >> n >>x;
 
    vll a(n);
 
    for (int i = 0; i < n; i++) {
        cin >> a[i];
 
    }
 
    ll cnt1 = x;
    ll cnt2 = 0;
    ll maxi = 0;
 
    for(int i=0 ; i<n ; i++){
        maxi = max(maxi,a[i]);
 
        cnt1 += max(maxi,x);
        cnt2+=maxi;
 
        ll back = cnt2 + max(maxi,x);
        cout<<max(cnt1,back)<<" ";
    }
 
    
    
    cout << '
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