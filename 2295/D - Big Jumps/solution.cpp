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
 
    string s;
    cin>>s;
 
    map<char, char> same;
    map<char, char> diff;
 
    same['L'] = 'L';
    same['R'] = 'R';
    diff['L'] = 'R';
    diff['R'] = 'L';
    same['U'] = 'U';
    same['D'] = 'D';
    diff['U'] = 'D';
    diff['D'] = 'U';
 
    string e = "";
    int i = 0;
    ll cnt=0;
    while(i<n){
        int j = i+1;
        e+= s[i];
        while(j<n){
            if(same[s[j]]==s[j-1] || diff[s[j]]==s[j-1]){
                e+=s[j];
                j++;
            }
            else break;
        }
 
        for(int k=1 ; k<e.size() ; k++){
            if(e[k]!=e[k-1]){
                cnt+=k;
            }
        }
        e="";
        i=j;
    }
 
    cout<<cnt<<'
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