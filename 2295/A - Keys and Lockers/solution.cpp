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
 
    for(int i = 0; i<n ; i++){
        cin>>a[i];
    }
    int i=1;
    int maxi = INT_MIN;
 
    for(int i=0 ; i<n ; i++){
        maxi = max(a[i],maxi);
    }
 
    
    vector<bool> v(maxi+1,false);
    for(int i=2 ; i<maxi+1 ; i+=3){
        v[i] = true;
    }
    sort(a.begin(),a.end());
    for(int i=0 ; i<n ; i++){
        if(v[a[i]]==false){
            cout<<a[i]<<'
';
            return;
        }
    }
 
    cout<<-1<<'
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