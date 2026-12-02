#include<iostream>
using namespace std;
bool isprime(long long a){
    for(long long i=2;i*i<=a;i++){
        if(a%i==0) return false;
    }
    return true;
}
int main(){
    int t;
    cin>>t;
 
    while(t--){
        long long x,y;
        cin>>x >> y;
 
        if((isprime(x+y) && (x-y==1))){
            cout<<"YES"<<"
";
        }
        else cout<<"NO"<<"
";
 
 
    }
}