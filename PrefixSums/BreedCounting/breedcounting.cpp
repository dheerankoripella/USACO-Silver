#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);

    int N, Q;
    cin>>N>>Q;

    vector<int>ones(N, 0);
    vector<int>twos(N, 0);
    vector<int>threes(N, 0);

    vector<int>onesP(N+1);
    vector<int>twosP(N+1);
    vector<int>threesP(N+1);
    for (int i = 0; i<N; i++){
        int num;
        cin>>num;
        if (num==1){
            ones[i]++;
        }
        if (num==2){
            twos[i]++;
        }
        if (num==3){
            threes[i]++;
        }
        onesP[i+1]=ones[i]+onesP[i];   
        twosP[i+1]=twos[i]+twosP[i];
        threesP[i+1]=threes[i]+threesP[i];               
    }

    for (int i = 0; i<Q; i++){
        int L, R;
        cin>>L>>R;
        cout<<onesP[R]-onesP[L-1]<<" ";
        cout<<twosP[R]-twosP[L-1]<<" ";
        cout<<threesP[R]-threesP[L-1]<<endl;
    }


}