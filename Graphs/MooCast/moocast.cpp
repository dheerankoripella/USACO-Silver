#include <bits/stdc++.h>
using namespace std;
using ll = long long;


struct variables{
    int x, y, power;
};
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    freopen("moocast.in", "r", stdin);
    freopen("moocast.out", "w", stdout);

    int N;
    cin>>N;

    vector<variables>Cows(N);
    
    for (variables &e : Cows){
        cin>>e.x>>e.y>>e.power;
    }
    int cnt = 0;
    int maxCnt = 0;
    for (int i = 0; i<N; i++){
        queue<array<int, 3>> q;
        vector<bool> visited(N);
        q.push({Cows[i].x, Cows[i].y, Cows[i].power*Cows[i].power});
        cnt = 0;
        while (!q.empty()){
            array <int, 3> target = q.front();
            q.pop();
            for (int j = 0; j<N; j++){
                if (visited[j] == false){
                    int dx = target[0]-Cows[j].x;
                    int dy = target[1]-Cows[j].y;
                    int finalDist = (dx * dx) + (dy * dy);
                    if (finalDist<=(target[2])){
                        visited[j]=true;
                        q.push({Cows[j].x, Cows[j].y, Cows[j].power*Cows[j].power});
                        cnt++;
                    }
                }
            }
        }
        maxCnt = max(maxCnt, cnt);
    }
    cout<<maxCnt<<endl;
}