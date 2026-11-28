#include<iostream>
using namespace std;
int main(){
    int n,m;
    cin>>n;
    cin>>m;
 
    if(n>=28){
        cout<<m<<"
";
    }
    else{
        int ans = 1;
        for(int i=1;i<=n;i++){
            ans = ans*2;
        }
        cout<<m % ans<<"
";
    }
    
 
        
    
}