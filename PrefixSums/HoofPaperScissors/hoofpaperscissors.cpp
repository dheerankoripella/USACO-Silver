#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("hps.in", "r", stdin);
    freopen("hps.out", "w", stdout);

    int N;
    cin>>N;

    vector<int>winP(N+1);
    vector<int>winS(N+1);
    vector<int>winH(N+1);

    int p = 0;
    int s = 0;
    int h = 0;
    for (int i = 0; i<N; i++){
        char letter;
        cin>>letter;
        if (letter=='P'){
            s++;
        }
        if (letter=='S'){
            h++;
        }
        if (letter=='H'){
            p++;
        }
        winS[i+1]=s;
        winH[i+1]=h;
        winP[i+1]=p;
    }
    int maxNum = 0;

    vector<vector<int>>all(3, vector<int>(N+1));
    all[0]=winS;
    all[1]=winH;
    all[2]=winP;
    for (int i = 0; i<3; i++){
        vector<int>availableIndex;
        for (int p = 0; p<3; p++){
            if (p!=i){
                availableIndex.push_back(p);
            }
        }
        for (int j = 0; j<N; j++){
            for (int k = 0; k<2; k++){
                int cnt = 0;
                cnt += all[i][j]-all[i][0];
                cnt += all[availableIndex[k]][N]-all[availableIndex[k]][j];
                maxNum = max(maxNum, cnt);
                
            }
        }
    }
    cout<<maxNum;
}