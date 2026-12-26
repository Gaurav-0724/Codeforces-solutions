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
 
 
map<ll, int> primeFactorization(ll n) {
    map<ll, int> mp;
 
    for (ll i = 2; i <= n / i; i++) {
        while (n % i == 0) {
            mp[i]++;
            n /= i;
        }
    }
 
    if (n > 1) {
        mp[n]++;
    }
 
    return mp;
}
 
void solve() {
    ll a, b;
    cin >> a >> b;
 
    if (a == b) {
        cout << -1 << '
';
        return;
    }
 
    map<ll, int> v1 = primeFactorization(a);
    map<ll, int> v2 = primeFactorization(b);
 
    set<ll> primes;
 
    for (auto p : v1) {
        primes.insert(p.first);
    }
 
    for (auto p : v2) {
        primes.insert(p.first);
    }
 
    ll ans = INF;
 
    for (ll p : primes) {
        if (v1[p] != v2[p]) {
            int power = min(v1[p], v2[p]) + 1;
 
            ll val = 1;
 
            for (int i = 0; i < power; i++) {
                val *= p;
            }
 
            ans = min(ans, val);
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