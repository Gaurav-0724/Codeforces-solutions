#include<iostream>
#include<climits>
#include<vector>
#include<algorithm>
using namespace std;
 
typedef long long ll;
 
const int MOD = 1e9 + 7;
 
 
void solve() {
    int n,k;
    cin >> n>>k;
 
    vector<int> a(n);
 
    for(int i=0 ; i<n ; i++){
        cin>>a[i];
    }
 
 
    if(2*k<=n){
        ll ans=0;
        for(int i = k-1; i <= n-k; i++){
            ans += a[i];
        }
 
        for(int i = 0; i < k-1; i++){
            ans += max(a[i], a[n-i-1]);
        }
        cout<<ans<<endl;
    }
    else{
        ll ans = 0;
        for(int i = 0; i < n-k+1; i++){
            ans += max(a[i], a[n-i-1]);
        }
 
        cout<<ans<<endl;
    }
 
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--)
        solve();
}