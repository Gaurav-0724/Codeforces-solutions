#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
 
typedef long long ll;
 
const int MOD = 1e9 + 7;
 
 
void solve() {
    int n,k;
    cin >> n>>k;
 
    string s;
 
    cin>>s;
 
    int cnt1 = 0;
    int cnt0 = 0;
 
    for(int i=0;i<n;i++){
        if(s[i]=='0') cnt0+=1;
        else cnt1+=1;
    }
 
    ll maxi = max(cnt1,cnt0);
    ll mini = min(cnt1,cnt0);
 
    ll z = min((ll)k,mini);
    maxi +=z;
    mini-=z;
 
    ll ans = (maxi*(maxi+1))/2 + (mini*(mini+1))/2 + 1;
    cout<<ans<<endl;
   
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--)
        solve();
}