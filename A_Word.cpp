#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int uppercount=0, lowercount = 0;
    for(char c:s){
        int ascii = (int)c;
        if(ascii>=65 && ascii<=90){uppercount++;}
        if(ascii>=97 && ascii<=122){lowercount++;}
    }
    if(lowercount>=uppercount){
        std::transform(s.begin(), s.end(), s.begin(), ::tolower);
    }else{
        std::transform(s.begin(), s.end(), s.begin(), ::toupper);
    }
    cout<<s;
}