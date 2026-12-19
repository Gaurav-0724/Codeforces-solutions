#include<iostream>
#include<vector>
#include<cmath>
#include<climits>
using namespace std;
typedef long long ll;
#define endl '
';
bool f(vector<int>& freq, int n, int hour) {
    ll neg = 0;
    ll pos = 0;
 
    for(int i = 1; i <= n; i++) {
        int p = freq[i] - hour;
 
        if(p < 0)
            neg += abs(p)/2;
        else
            pos += p;
    }
 
    return neg >= pos;
}
void solve(){
    int n,m;
    cin>>n>>m;
 
    vector<int>a(m);
 
    for(int i=0 ; i<m ; i++){
        cin>>a[i];
    }
 
    vector<int> freq(n+1,0);
 
    for(int i=0 ; i<m ; i++){
        freq[a[i]]++;
    }
    
    int lo = INT_MAX;
    int hi = INT_MIN;
    for(int i = 1 ; i<=n ; i++){
        lo = min(lo,freq[i]);
        hi = max(hi,freq[i]);
    }
    
    int ans = hi;
    while(lo<=hi){
        int mid = lo + (hi-lo)/2;
        if(f(freq,n,mid)){
            ans = mid;
            hi = mid-1;
        }
        else{
            lo = mid+1;
        }
    }
    cout<<ans<<endl;
 
}
int main(){
    int t;
    cin>>t;
 
    while(t--){
       solve();
    }   
    
 
        
    
}