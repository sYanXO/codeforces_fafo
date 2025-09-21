#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    string ans = "";
    for(int i=0;i<s.size();){
        if(s[i]=='.'){
            ans.append("0");
            i+=1;
        }else{
            if(s[i+1]=='.'){
                ans.append("1");
            }else{
                ans.append("2");
            }
            i+=2;
        }
    }cout<<ans;
    
}