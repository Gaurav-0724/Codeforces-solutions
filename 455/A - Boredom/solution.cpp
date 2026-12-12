#include<iostream>
#include<vector>
using namespace std;
typedef long long ll;
ll f(ll i,vector<ll>&freq,vector<ll>& dp){
    if(i==1e5) return i*freq[i];
    if(i==1e5-1) return max(i*freq[i],(i+1)*freq[i+1]);
    if(dp[i]!=-1){
        return dp[i];
    }
    return dp[i] = max(i*freq[i]+f(i+2,freq,dp),f(i+1,freq,dp));
}
int main(){
    int n;
    cin>>n;
    vector<ll>a;
    for(int i = 0; i < n; i++){
        int t;
        cin>>t;
        a.push_back(t);
    }
 
    vector<ll>freq(1e5+1,0);
    for(int i=0; i<n; i++){
        freq[a[i]]++;
    }
    vector<ll>dp(1e5+1,-1);
    cout<<f(1,freq,dp)<<"
";
 
    
 
}