#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,t;
    string s;
    cin>>n>>t;
    cin>>s;
    while(t--){
        int i=0;
        while(i<=n-1){
            if(s[i]=='B' && s[i+1]=='G'){
                std::swap(s[i], s[i+1]);i+=2;
            }else{
                i+=1;
            }
        }
    }
    cout<<s<<endl;
}