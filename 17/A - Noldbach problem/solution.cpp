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
    int n,k;
    cin >> n >>k;
 
    vector<bool> isPrime(n+1,true);
 
    isPrime[0] = false;
    isPrime[1] = false;
 
    for(int i=2 ; i*i<=n ; i++){
        if(isPrime[i]){
            for(int j=i*i ; j<=n ; j+=i){
                isPrime[j] = false;
            }
        }
    }
 
    vector<int> primes;
 
    for (int i = 2; i <= n; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
        }
    }
 
 
    int cnt = 0;
 
    for(int i=0 ; i<primes.size()-1 ; i++){
        int x = primes[i] + primes[i+1] + 1;
 
        if(x>n){
            break;
        }
 
        if(isPrime[x]) cnt++;
    }
 
    if(cnt>=k) cout<<"YES"<<'
';
    else cout<<"NO"<<'
';
    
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