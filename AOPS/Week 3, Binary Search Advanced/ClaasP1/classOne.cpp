#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N, C;
    cin>>N>>C;

    vector<int>times(N);
    int maxNum = 0;
    for (int i = 0; i<N; i++){
        cin>>times[i];
        maxNum = max(maxNum, times[i]);
    }

    ll low = 0;
    ll high = 1LL*maxNum*C;
    ll cnt = 0;
    while (low<high){
        ll mid = (low+high)/2;
        cnt = 0;
        for (int i = 0; i<N; i++){
            cnt+=(mid/times[i])+1;
        }
        if (cnt >= C){
            high = mid;
        }else{
            low = mid+1;
        }
    }
    cnt = 0;
    for (int i = 0; i<N; i++){
        cnt+=(low/times[i])+1;
    }
    for (int i = 0; i<N; i++){
        if (low%times[i]==0){
            cnt--;
        }
    }
    for (int i = 0; i<N; i++){
        if (low%times[i]==0){
            cnt++;
            if (cnt == C){
                cout<<i+1<<endl;
                break;
            }
        }
    }
}