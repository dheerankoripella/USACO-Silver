#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int T;
    cin>>T;

    while (T--){
        int N;
        cin>>N;

        string numS;
        cin>>numS;
        vector<int>prefix(N+1);
        int realNum = 0;
        for (int i = 0; i<N; i++){
            realNum += numS[i]-'0';
            prefix[i+1]=realNum;
        }
        long long cnt = 0;

        unordered_map<int, long long>allNums;
        //R-L = pR-pL
        //R-pR = L-pL
        for (int i = 0; i<=N; i++){
            cnt+=allNums[i-prefix[i]];
            allNums[i-prefix[i]]++;
        }
        // for (int l = 0; l<N+1; l++){
        //     for (int r = l+1; r<N+1; r++){
        //         if (r-l == prefix[r]-prefix[l]){
        //             cnt++;
        //         }
        //     }
        // }
        //r-l = prefix[r]-prefix[l]
        //r-prefix[r] = l-prefix[l]

        cout<<cnt<<endl;

    }
    
}