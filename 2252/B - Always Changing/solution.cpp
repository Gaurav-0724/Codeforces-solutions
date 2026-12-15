#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
 
    while(t--){
        int n;
        cin>>n;
 
        string s;
        cin>>s;
 
        int n0=0;
        int n1=0;
 
        for(char c : s){
            if(c=='0') n0+=1;
            else n1+=1;
        }
        int dn = n0 - n1;
        if(abs(n0-n1)>2) cout<<-1<<"
";
 
        else{
            string t ="";
            for (char ch : s) {
                if (t.empty() || t.back() != ch) {
                    t.push_back(ch);
                }
            }
            int l = t.size();
 
            int d = 0;
 
            for (char ch : t) {
                if (ch == '0') d++;
                else d--;
            }
 
            int extra = max(0,abs(dn-d)-1);
            cout<<n-l+extra<<"
";
        }
    }
    
 
    
 
}