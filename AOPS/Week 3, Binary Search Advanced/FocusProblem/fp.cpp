#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    ll T;
    cin>>N>>T;

    vector<vector<ll>>nums(N, vector<ll>(3));
    for (int i = 0; i<N; i++){
        for (int j = 0; j<3; j++){
            cin>>nums[i][j];
        }
    }
    ll l = 0;
    ll r = 1e8;
    while (l<r){
        ll mid = (l+r)/2;
        ll total = 0;
        for (int i = 0; i<N; i++){
            ll val = (nums[i][0]*mid*mid)+(nums[i][1]*mid)+(nums[i][2]);
            if (val>0){total+=val;}
            if (total >= T) {
                break;
            }
        }
        
        if (total>=T){
            r = mid;
        }else{
            l = mid+1;
        }
    }
    cout<<l<<endl;


}