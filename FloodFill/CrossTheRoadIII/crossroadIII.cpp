#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<vector<int>>all;
vector<vector<bool>>visited;
int N, K, R;


void floodfill(int r, int c){
    if (r<0 || r>=N*2-1 || c<0 || c>=N*2-1 || all[r][c]==-1 || visited[r][c]){
        return;
    }
    
    visited[r][c]=true;
	floodfill(r, c + 1);
	floodfill(r, c - 1);
	floodfill(r - 1, c);
	floodfill(r + 1, c);

}
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("countcross.in", "r", stdin);
    freopen("countcross.out", "w", stdout);

    cin>>N>>K>>R;

    all = vector<vector<int>>(2*N-1, vector<int>(2*N-1, 0));
    visited = vector<vector<bool>>(2*N-1, vector<bool>(2*N-1, false));

    // --- ADD THIS BLOCK ---
    // Block all "corner" intersections so floodfill can't leak around roads
    for (int i = 1; i < 2*N-1; i += 2) {
        for (int j = 1; j < 2*N-1; j += 2) {
            all[i][j] = -1;
        }
    }
    // ----------------------

    for (int i = 0; i<R; i++){
        int a, b, c, d;
        cin>>a>>b>>c>>d;
        a--, b--, c--, d--;
        a*=2, b*=2, c*=2, d*=2;

        if (a!=c){
            if (a>c){
                all[a-1][b]=-1;
            }else{
                all[c-1][b]=-1;
            }
        }else{
            if (b>d){
                all[a][b-1]=-1;
            }else{
                all[a][d-1]=-1;
            }
        }

    }
    vector<pair<int, int>>nums(K);
    for (int i = 0; i<K; i++){
        int a, b;
        cin>>a>>b;
        a--, b--;
        a*=2, b*=2;
        all[a][b]=1;
        nums[i].first = a;
        nums[i].second = b;
    }
    int cnt = 0;
    for (int i = 0; i<K; i++){
        visited.assign(2*N-1, vector<bool>(2*N-1, false));
        floodfill(nums[i].first, nums[i].second);

        for (int j = i+1; j<K; j++){
            if (visited[nums[j].first][nums[j].second]!=true){
                cnt++;
            }
        }
    }
    cout<<cnt<<endl;

}