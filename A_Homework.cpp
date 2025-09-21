#include<bits/stdc++.h>
using namespace std;
void solve(){
    string a,b,c;
    int n,m;
    cin>>n>>a;
    cin>>m>>b>>c;
    string ans="";
    for(int i=0;i<m;i++){
        if(c[i]=='V'){
            ans+=b[i];
        }else{
            a+=b[i];
        }
    }
    reverse(ans.begin(),ans.end());
    cout<<ans+a<<endl;

}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
        
    }
    return 0;
}