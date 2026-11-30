#include <bits/stdc++.h>
using namespace std;
using ll = long long;


int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int R, C;
    cin>>R>>C;

    vector<vector<char>>all(R, vector<char>(C));

    for (int i = 0; i<R; i++){
        for (int j = 0; j<C; j++){
            cin>>all[i][j];
        }
    }

    vector<vector<ll>>nums(R, vector<ll>(C));
    for (int i = 0; i<R; i++){
        if (i == 0){
            nums[i][0]=1;
            continue;
        }
        if (all[i][0]=='H'){
            nums[i][0]=0;
        }else{
            nums[i][0]=nums[i-1][0];
        }   
    }
    for (int i = 0; i<C; i++){
        if (i == 0){
            nums[0][i]=1;
            continue;
        }
        if (all[0][i]=='H'){
            nums[0][i]=0;
        }else{
            nums[0][i]=nums[0][i-1];
        }   
    }
    for (int i = 1; i<R; i++){
        for (int j = 1; j<C; j++){
            if (all[i][j]=='H'){
                nums[i][j] = 0;
                continue;
            }
            nums[i][j]=nums[i-1][j]+nums[i][j-1];
        }
    }
    cout<<nums[R-1][C-1];


}