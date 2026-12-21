#include<iostream>
#include<climits>
#include<vector>
#include<algorithm>
using namespace std;
 
typedef long long ll;
 
const int MOD = 1e9 + 7;
 
 
void solve() {
    int n;
    cin >> n;
 
    vector<ll> a(n);
 
    for(int i=0 ; i<n ; i++){
        cin>>a[i];
    }
    if(n <= 1){
    cout << 0 << " " << 0 << endl;
    return;
    }
 
    ll mini = LLONG_MAX;
    ll maxi = LLONG_MIN;
 
    for(int i=0 ; i<n ; i++){
        mini = min(mini,a[i]);
        maxi = max(maxi,a[i]);
    }
 
    ll op = maxi-mini;
    
 
    sort(a.begin(),a.end());
    ll ans = 0;
    
    for(int i=0 ; i<n-1 ; i++){
        ans += 1LL*min(i+1,n-i-1) *(a[i+1]-a[i]);
        
    }
 
 
    cout<<ans<<" "<<op<<endl;
 
    
   
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--)
        solve();
}