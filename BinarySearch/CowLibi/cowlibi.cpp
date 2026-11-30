#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N, Q;
    cin>>N>>Q;

    vector<tuple<int, int, int>>fields;
    for(int i = 0; i<N; i++){
        int x, y, time;
        cin>>x>>y>>time;
        fields.push_back(make_tuple(time, x, y));
    }
    sort(fields.begin(), fields.end());

    vector<tuple<int, int, int>>alibi;
    for(int i = 0; i<Q; i++){
        int x, y, time;
        cin>>x>>y>>time;
        alibi.push_back(make_tuple(time, x, y));
    }
    int cnt = 0;
    for (int i = 0; i<Q; i++){
        int time = get<0>(alibi[i]);
        int l = 0;
        int r = N;
        while (l<r){
            int mid = (l+r)/2;
            if (get<0>(fields[mid])<time){
                l = mid+1;
            }else{
                r = mid;
            }
        }
        int front = l;
        int behind = l-1;
        bool innocent = false;

        if (front < N){
            long long dx = get<1>(alibi[i]) - get<1>(fields[front]);
            long long dy = get<2>(alibi[i]) - get<2>(fields[front]);
            long long dt = get<0>(fields[front]) - get<0>(alibi[i]);

            if (dx*dx + dy*dy > dt*dt){
                innocent = true;
            }
        }

        if (behind >= 0){
            long long dx = get<1>(alibi[i]) - get<1>(fields[behind]);
            long long dy = get<2>(alibi[i]) - get<2>(fields[behind]);
            long long dt = get<0>(alibi[i]) - get<0>(fields[behind]);

            if (dx*dx + dy*dy > dt*dt){
                innocent = true;
            }
        }

        if (innocent){
            cnt++;
        }
    }
    cout<<cnt<<endl;
}