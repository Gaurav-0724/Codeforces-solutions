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
    cin >> n >> x;
 
    vll a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    string s = "-";
 
    for(int i=1 ; i<n ; i++){
        if(a[i]>=a[i-1]){
            s += '-';
            continue;
        }
        if(x==1 || a[i]==1){
            if(a[i]*x >= a[i-1]){
                a[i]*=x;
                s+= '*';
            }
            else if(a[i]+x >= a[i-1]){
                a[i]+=x;
                s+='+';
            
            }
            else{
            cout<<-1<<'
';
            return;
            }
        }
        else{
            if(a[i]+x >= a[i-1]){
                a[i]+=x;
                s+='+';
            
            }
            else if(a[i]*x >= a[i-1]){
                a[i]*=x;
                s+= '*';
            }
            else{
                cout<<-1<<'
';
                return;
            }
        }
        
    }
 
    cout<<s<<'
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