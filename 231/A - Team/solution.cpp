#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
 
    vector<vector<int>> arr;
 
    for(int i=0;i<n;i++){
        vector<int> v;
        for(int j=0;j<3;j++){
            int t;
            cin>>t;
            v.push_back(t);
        }
        arr.push_back(v);
 
    }
    int ans=0;
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=0;j<3;j++){
            if(arr[i][j]==1) sum+=1;
        }
        if(sum>=2) ans+=1;
       
    }
    cout<<ans<<"
";
 
 
    
 
}