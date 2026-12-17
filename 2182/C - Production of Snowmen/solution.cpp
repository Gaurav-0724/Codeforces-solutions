#include<iostream>
#include<vector>
#include<climits>
using namespace std;
typedef long long ll;
 
void solve(){
    int n;
    cin>>n;
 
    vector<int>a(n);
    vector<int>b(n);
    vector<int>c(n);
 
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    for(int i=0;i<n;i++){
        cin>>c[i];
    }
 
    ll x =0;
 
    for(int shift=0;shift<n;shift++){
        bool flag = true;
 
        for(int i=0;i<n;i++){
            if(a[(i+shift)%n]>=b[i]){
                flag = false;
            }
        }
        if(flag) x++;
    }
    ll y=0;
    for(int shift=0;shift<n;shift++){
        bool flag = true;
 
        for(int i=0;i<n;i++){
            if(c[(i+shift)%n]<=b[i]){
                flag = false;
            }
        }
        if(flag) y++;
    }
 
    cout<<x*y*1LL*n<<"
";
    
 
 
    
 
 
 
   
}
int main(){
    int t;
    cin>>t;
 
    while(t--){
       solve();
    }   
    
 
        
    
}