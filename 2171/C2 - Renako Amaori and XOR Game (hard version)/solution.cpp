#include <bits/stdc++.h>
using namespace std;
 
typedef long long ll;
typedef vector<int> vi;
 
#define rep(i,a,b) for(int i=a;i<b;i++)
 
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> a(n), b(n);
 
    int x = 0;
 
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        x ^= a[i];
    }
 
    for(int i = 0; i < n; i++) {
        cin >> b[i];
        x ^= b[i];
    }
 
    if(x == 0) {
        cout << "Tie
";
        return;
    }
 
    int bit = 31 - __builtin_clz(x);
 
    for(int i = n - 1; i >= 0; i--) {
        if((a[i] ^ b[i]) & (1 << bit)) {
            if(i % 2 == 0)
                cout << "Ajisai
";
            else
                cout << "Mai
";
            return;
        }
    }
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while(t--) {
        solve();
    }
}