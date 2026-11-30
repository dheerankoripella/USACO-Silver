#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    cin>>N;

    vector<int>original(N);
    for (int i = 0; i<N; i++){
        cin>>original[i];
    }

    vector<vector<int>>all(N);
    vector<int>greatLeast(N, -1);

    for(int i = 0; i<N; i++){
        int curr = original[i];
        int L = 0;
        int R = i;
        while (L<R){
            int mid = L + (R-L)/2;
            if (curr>greatLeast[mid]){
                R = mid;
            }else{
                L = mid+1;
                // R++;
            }
        }
        greatLeast[L]=curr;
        all[L].push_back(curr);
    }
    for (auto &row : all){
        for (int x : row){
            cout<<x<<" ";
        }
        cout<<endl;
    }
}