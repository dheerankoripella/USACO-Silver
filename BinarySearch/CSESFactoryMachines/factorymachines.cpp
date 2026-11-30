#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    long long N, K;
    cin>>N>>K;

    vector<long long>targets(N);
    long long L = 0;
    long long R = 0;
    for (int i = 0; i<N; i++){
        cin>>targets[i];
        R = max(R, targets[i]);
    }
    R*=K;

    while (L<R){
        long long mid = L+(R-L)/2;
        long long cnt = 0;
        for (int i = 0; i<N; i++){
            cnt += mid/targets[i];
            if (cnt>=K){break;}
        }
        if (cnt>=K){
            R = mid;
        }else{
            L = mid+1;
        }
        
    }
    cout<<L<<endl;
    
    
    
}