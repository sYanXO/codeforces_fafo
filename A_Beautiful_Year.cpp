#include<bits/stdc++.h>
using namespace std;
bool isDistinct(int n){
    string ip = to_string(n);
    set<char> s(ip.begin(), ip.end());
    if(ip.size()==s.size()){
        return true;
    }else{
        return false;
    }
}
int main(){
    int n;
    cin>>n;
    while(true){
        n++;
        if(isDistinct(n)){
            cout<<n;break;
        }
    }
}