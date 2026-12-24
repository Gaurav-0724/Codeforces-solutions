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
    int n, m;
    cin >> n >> m;
 
    vector<string> s(n);
 
    for(int i = 0; i < n; i++) {
        cin >> s[i];
    }
 
   
    sort(s.begin(), s.end(),
        [](const string& a, const string& b) {
            return count(a.begin(), a.end(), '#') >
                   count(b.begin(), b.end(), '#');
        });
 
    
    for(int i = 1; i < n; i++) {
        for(int j = 0; j < m; j++) {
 
            if(s[i][j] == '#' && s[i-1][j] == '.') {
                cout << "NO
";
                return;
            }
        }
    }
 
    cout << "YES
";
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while(t--) {
        solve();
    }
 
    return 0;
}