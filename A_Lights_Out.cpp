
#include<bits/stdc++.h>
using namespace std;
int toggle(int a){
    if (a==0){
        return 1;
    }else{
        return 0;
    }
}
int main(){
    int input[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>input[i][j];
        }
    }
    int lights[3][3] = {{1,1,1},{1,1,1},{1,1,1}};

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(input[i][j]%2==1){
                lights[i][j] = toggle(lights[i][j]);
            
            if(i<2){
                lights[i+1][j] = toggle(lights[i+1][j]);
            }
            if(i>0){
                lights[i-1][j] = toggle(lights[i-1][j]);
            }
            if(j<2){
                lights[i][j+1] = toggle(lights[i][j+1]);
            }
            if(j>0){
                lights[i][j-1] = toggle(lights[i][j-1]);
            }}
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<lights[i][j];
        }cout<<endl;
    }
}