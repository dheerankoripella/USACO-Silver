#include <bits/stdc++.h>
using namespace std;
using ll = long long;
vector<vector<bool>>visited;
int M;
int N;
vector<vector<int>>grid;

void floodfill(int r, int c, ll maxVal, ll prev){
    if ((r<0 || r>=M || c<0 || c>=N) || abs((ll)grid[r][c]-prev)>maxVal || visited[r][c]) {
        return;
    }
    prev = grid[r][c];
    visited[r][c]=true;

	floodfill(r, c + 1, maxVal, prev);
	floodfill(r, c - 1, maxVal, prev);
	floodfill(r - 1, c, maxVal, prev);
	floodfill(r + 1, c, maxVal, prev);

}

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("ccski.in", "r", stdin);
    freopen("ccski.out", "w", stdout);

    cin>>M>>N;

    grid = vector<vector<int>>(M, vector<int>(N));
    visited = vector<vector<bool>>(M, vector<bool>(N, false));

    for (int i = 0; i<M; i++){
        for (int j = 0; j<N; j++){
            cin>>grid[i][j];
        }
    }

    vector<vector<int>> checkOff(M, vector<int>(N));
    int x, y;
    for (int i = 0; i<M; i++){
        for (int j = 0; j<N; j++){
            cin>>checkOff[i][j];
            if (checkOff[i][j]==1){
                x=i;
                y=j;
            }
        }
    }

    ll L = 0;
    ll R = 1e9;

    while (L<R){
        ll mid = (R+L)/2;
        ll prev = grid[x][y];
        floodfill(x, y, mid, prev);
        bool works = true;
        for (int i = 0; i<M; i++){
            for (int j = 0; j<N; j++){
                if (checkOff[i][j]==1){
                    if (!visited[i][j]){
                        works = false;
                    }
                }
            }
        }
        visited = vector<vector<bool>>(M, vector<bool>(N, false));
        //set all visited to false

        if (works == false){
            L = mid+1;
        }else{
            R = mid;
        }
    }
    cout<<L<<endl;

}