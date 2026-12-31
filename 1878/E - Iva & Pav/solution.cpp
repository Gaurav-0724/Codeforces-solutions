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
 
vector<vi>pref;
 
bool f(int l,int mid,int k){
 
    int ans = 0;
    for(int i = 31 ; i>=0 ; i--){
        if(pref[mid][31-i] - (l == 0 ? 0 : pref[l-1][31-i]) == (mid-l+1)){
            ans += (1<<i);
        }
    }
    if(ans>=k){
        return true;
    }
    else{
        return false;
    }
}
 
 
 
void solve() {
    int n;
    cin >> n;
 
    vi a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    pref.resize(n+1,vi(32,0));
    for(int j = 31 ; j>=0 ; j--){
            if(a[0]&(1<<j)){
                pref[0][31-j] = 1;
            }
            else{
                pref[0][31-j] = 0;
            }
        }
    for(int i = 1 ; i<n ; i++){
        for(int j = 31 ; j>=0 ; j--){
            if(a[i]&(1<<j)){
                pref[i][31-j] = pref[i-1][31-j] + 1;
            }
            else{
                pref[i][31-j] = pref[i-1][31-j];
            }
        }
    }
    int q;
    cin>>q;
    vi ans_vec;
    while(q--){
        int l,k;
        cin>>l>>k;
        l--;
        
        int ans = -1;
        int lo = l;
        int hi = n-1;
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            if(f(l,mid,k)){
                ans = mid+1;
                lo = mid+1;
            }
            else{
                hi = mid -1;
            }
        }
        ans_vec.pb(ans);
    }
 
    for(int i = 0; i<ans_vec.size() ;i++ ){
        cout<<ans_vec[i]<<" ";
    }
    cout<<endl;
 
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