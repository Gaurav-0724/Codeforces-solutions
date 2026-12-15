#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
 
    while(n--){
        string s;
        cin>>s;
 
        string t;
 
        int p = 0;
        for(int i=0;i<s.size();i++){
            p+=1;
 
        }
        if(s.size()<=10){
            cout<<s<<"
";
        }
        else{
            t+=s[0];
            string l = to_string(p-2);
            t+=l;
            t+=s[s.size()-1];
            cout<<t<<"
";
        }
        
    }
    
    
 
}