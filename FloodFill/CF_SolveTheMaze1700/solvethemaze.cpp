#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<vector<char>> nums;
vector<vector<bool>> visited;
int N, M;
void floodfill(int i, int j){
    if (i < 0 || i>=N || j < 0 || j>=M || visited[i][j] || nums[i][j] == '#'){
        return;
    }

    visited[i][j]=true;

	floodfill(i, j + 1);
	floodfill(i, j - 1);
	floodfill(i - 1, j);
	floodfill(i + 1, j);
    
}

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int T;
    cin>>T;

    while (T--){
        cin>>N>>M;

        nums = vector<vector<char>>(N, vector<char>(M));
        visited = vector<vector<bool>>(N, vector<bool>(M, false));

        for (int i = 0; i<N; i++){
            for (int j = 0; j<M; j++){
                cin>>nums[i][j];
            }
        }
        for (int i = 0; i<N; i++){
            for (int j = 0; j<M; j++){
                if (nums[i][j]=='B'){
                    if (i - 1 >= 0 && nums[i-1][j]!='G' && nums[i-1][j]!='B'){
                        nums[i-1][j]='#';
                    }
                    if (i + 1 < N && nums[i+1][j]!='G' && nums[i+1][j]!='B'){
                        nums[i+1][j]='#';
                    }
                    if (j - 1 >= 0 && nums[i][j-1]!='G' && nums[i][j-1]!='B'){
                        nums[i][j-1]='#';
                    }
                    if (j + 1 < M && nums[i][j+1]!='G' && nums[i][j+1]!='B'){
                        nums[i][j+1]='#';
                    }
                }
            }
        }


        floodfill(N-1, M-1);

        for (int i = 0; i<N; i++){
            for (int j = 0; j<M; j++){
                if (nums[i][j]=='G'){
                    if (!visited[i][j]){
                        cout<<"No"<<endl;
                        goto found;
                    }
                }
                if (nums[i][j]=='B'){
                    if (visited[i][j]){
                        cout<<"No"<<endl;
                        goto found;
                    }
                }
            }
        }

        cout<<"Yes"<<endl;

        found:
        continue;

    }
    
}