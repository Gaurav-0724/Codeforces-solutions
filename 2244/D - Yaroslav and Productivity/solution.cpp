#include<iostream>
#include<vector>
#include<climits>
using namespace std;
typedef long long ll;
int main(){
    int t;
    cin>>t;
 
    while(t--){
        int n,m;
        cin>>n>>m;
 
        vector<ll>a;
        vector<ll>b;
 
        for(ll i=0;i<n;i++){
            int ai;
            cin>>ai;
            a.push_back(ai);
        }
        for(ll i=0;i<m;i++){
            int bi;
            cin>>bi;
            b.push_back(bi);
        }
        vector<int> c(n,0);
        for(ll i=0;i<m;i++){
            c[b[i]-1] = 1;
        }
        vector<vector<ll>> dp(n+1,vector<ll>(2,LLONG_MIN/2));
 
        dp[n][0] = 0;
 
        for(ll i = n-1; i >= 0; i--){
            if(c[i]){
                ll best = max(dp[i+1][0],dp[i+1][1]);
                dp[i][0] = best + a[i];
                dp[i][1] = best - a[i];
            }
            else{
                dp[i][0] = dp[i+1][0] + a[i];
                dp[i][1] = dp[i+1][1] - a[i];
            }
        }
 
        cout<<max(dp[0][1],dp[0][0])<<"
";
    }
    
 
        
    
}