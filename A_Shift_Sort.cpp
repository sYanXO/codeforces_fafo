#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    string s;
    cin>>n>>s;
    int a = 0, b=0;
    int zero_count = count(s.begin(),s.end(),'0');
    for(int i=0;i<zero_count;i++){
        if(s[i]=='1'){
            a++;
        }
    }
    for(int j=zero_count;j<n;j++){
        if(s[j]=='0'){
            b+=1;
        }
    }
    int ans = (a+b+1)/2;
    cout<<ans<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}