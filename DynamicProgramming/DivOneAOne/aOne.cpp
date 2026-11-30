#include <bits/stdc++.h>
using namespace std;
using ll = long long;

//Couldn't solve, too much of a jump from simple dp. This is state based dp

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int T;
    cin>>T;

    while (T--){
        int x, y, m;
        cin>>x>>y>>m;

        string types;
        cin>>types;

        vector<pair<int, int>>dpOne(m+1);
        vector<pair<int, int>>dpTwo(m+1);

        dpOne[0]={x,y};
        dpTwo[0]={x,y};
        
        for (int i = 1; i<m; i++){
            if (types[i-1]=='+'){
                if (dpOne[i-1].second>0){
                    dpOne[i].second++;
                }else if (dpOne[i-1].first>0){
                    dpOne[i].second++;
                    dpOne[i].first--;
                }
            }else{

            }
        }


    }

}