#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int T;
    cin>>T;

    while(T--){
        int N;
        cin>>N;
        vector<int>original(N);
        vector<int>left(N);
        vector<int>right(N);
        for (int i = 0; i<N; i++){
            cin>>original[i];
        }
        for (int i = 0; i<N; i++){
            left[i]=original[i]+i;
            
        }
        for (int i = 0; i<N; i++){
            right[i]=original[i]-i;
        }
        for (int i = 1; i<N-1; i++){
            left[i]=max(left[i], left[i-1]);
        }
        for (int i = N-2; i>0; i--){
            right[i]=max(right[i], right[i+1]);
        }
        int cntMax = 0;
        for (int i = 1; i<=N-2; i++){
            int total = left[i-1]+original[i]+right[i+1];
            cntMax = max(cntMax, total);
        }
        cout<<cntMax<<endl;

        
    }
}