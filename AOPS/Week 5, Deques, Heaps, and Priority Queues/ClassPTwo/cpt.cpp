#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct cows{
    int L, R, H;

    bool operator<(const cows& other) const{
        if (L!=other.L){
            return L<other.L;
        }
        return R<other.R;
    }
};

struct sorting{
    int L, R, H;

    bool operator<(const sorting& other) const{
        if (H!=other.H){
            return H<other.H;
        }
        return R>other.R;
    }
};

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    cin>>N;
    vector<cows>all(N);
    for (int i = 0; i<N; i++){
        int l, r, h;
        cin>>l>>r>>h;
        cows num = {l, r, h};
        all[i]=num;
    }
    sort(all.begin(), all.end());
    priority_queue<sorting>pq;
    ll total = 0;
    int prevX = all[0].L;
    for (int i = 0; i<N-1; i++){
        pq.push({all[i].L, all[i].R, all[i].H});
        if (pq.top().R<=all[i+1].L){
            if (pq.top().R > prevX){
                total += 1LL*(pq.top().R-prevX)*pq.top().H;
                prevX = pq.top().R;
            }
            pq.pop();
            while (!pq.empty()){
                if (pq.top().R<=all[i+1].L){
                    if (pq.top().R > prevX){
                        total += 1LL*(pq.top().R-prevX)*pq.top().H;
                        prevX = pq.top().R;
                    }
                    pq.pop();
                }else{
                    break;
                }
            }
            if (!pq.empty()){  
                total+=1LL*(all[i+1].L-prevX)*pq.top().H;
                prevX = all[i+1].L;
            }else{
                prevX = all[i+1].L;
            }
        }else{
            total += 1LL*(all[i+1].L-prevX)*pq.top().H;
            prevX = all[i+1].L;
        }
        
    }
    pq.push({all[N-1].L, all[N-1].R, all[N-1].H});
    while (!pq.empty()){
        if (pq.top().R>prevX){
            total+=1LL*(pq.top().R-prevX)*pq.top().H;
            prevX = pq.top().R;
        }
        pq.pop();
    }
    cout<<total;
}