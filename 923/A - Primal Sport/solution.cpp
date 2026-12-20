#include<iostream>
#include<vector>
#include<cmath>
#include<climits>
using namespace std;
typedef long long ll;
#define endl '
';
 
void solve(){
    int x2;
    cin>>x2;
 
    vector<int> lpf(x2+1,0);
 
    for(int i=2 ; i<=x2 ; i++){
        if(lpf[i]==0){
            for(int j=i ; j<=x2 ; j+=i){
                lpf[j] = i;
            }
        }
        
    }
 
    int start = x2-lpf[x2]+1;
    int ans = x2;
 
    for(int x1=start ; x1<=x2 ; x1++){
        if(lpf[x1]!=x1){
            int x0 = x1-lpf[x1]+1;
            ans = min(ans,x0);
        }
    }
    cout<<ans<<endl;
    
}
int main(){
    solve();
 
      
    
 
        
    
}