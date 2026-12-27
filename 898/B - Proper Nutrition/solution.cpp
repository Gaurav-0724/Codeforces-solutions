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
 
    int a,b;
    cin>>a>>b;
 
    int x = 0;
    int y=0;
    bool flag = false;
    while(n-a*x >=0){
        if((n-a*x)%b==0){
            y = (n-a*x)/b;
            flag = true;
            break;
        }
        x++;
    }
 
    if(flag){
        cout<<"YES"<<'
';
        cout<<x<<" "<<y<<'
';
    }
    else cout<<"NO";
}
 
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
 
    int t = 1;
 
    
    // cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}