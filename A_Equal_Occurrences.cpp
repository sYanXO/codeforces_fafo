#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    int nums[n];
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    unordered_map<int,int> freq;
    for(int num:nums){
        freq[num]++;
    }
    int maximum = 0;
    vector<int> count;
    for(auto &x:freq){
        count.push_back(x.second);
        maximum = max(maximum,x.second); 
    }
    int ans=0;
    for(int i=0;i<=maximum;i++){
        int cnt = 0;
        for(int c:count){
            if (c>=i){
                cnt++;
            }
        }
        ans = max(ans,cnt*i);
    }
    cout<<ans<<"\n";

}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}