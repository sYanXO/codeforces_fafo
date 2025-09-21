#include<bits/stdc++.h>
using namespace std;
void solve(){
    long long n,m;
    cin>>n>>m;
    long long  ans = 0;
    for(long long i=0;i<n;i++){
        long long x;
        cin>>x;
        ans = max(ans,x);
    }
    cout<<ans*m<<endl;

}
int main(){
    long long t;
    cin>>t;
    while(t--){
        solve();
    }
}