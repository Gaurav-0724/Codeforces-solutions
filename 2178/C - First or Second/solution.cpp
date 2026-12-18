#include<iostream>
#include<vector>
#include<climits>
using namespace std;
typedef long long ll;
#define endl '
';
void solve(){
    int n;
    cin>>n;
    if(n==1){
        cout<<0<<"
";
        return;
    }
    vector<int>a(n);
 
    for(int i=0 ; i<n ; i++){
        cin>>a[i];
    }
 
    vector<ll>prefix(n,0);
    prefix[0] = a[0];
 
    for(int i=1 ; i<n ;i++){
        prefix[i]= abs(a[i]) + prefix[i-1];
    }
    vector<ll>suffix(n,0);
    suffix[n-1] = -a[n-1];
 
    for(int i=n-2 ; i>=0 ;i--){
        suffix[i] = -a[i] + suffix[i+1];
    }
 
    ll ans = LLONG_MIN;
 
    for(int i=1 ; i<n ; i++){
        ll nayo1 = a[0] + prefix[i-1]-prefix[0];
        ll nayo2 = i+1<n? suffix[i+1] : 0;
        ans = max(ans,nayo1+nayo2);
    }
    ans  = max(ans,suffix[1]);
    cout<<ans<<"
";
}
int main(){
    int t;
    cin>>t;
 
    while(t--){
       solve();
    }   
    
 
        
    
}