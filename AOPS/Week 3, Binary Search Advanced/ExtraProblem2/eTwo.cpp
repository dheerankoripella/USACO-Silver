#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int B, C, E;
    cin>>B>>C>>E;

    vector<int>carriers(C);
    for (int i = 0; i<C; i++){
        cin>>carriers[i];
    }
    sort(carriers.begin(), carriers.end());
    vector<vector<int>>eaters(E, vector<int>(3));
    
    for (int i = 0; i<E; i++){
        for (int j = 0; j<3; j++){
            cin>>eaters[i][j];
        }
    }
    sort(eaters.begin(), eaters.end());

    ll L = 0;
    ll R = 1e18;

    while (L<R){
        vector<int>ordered;
        ll mid = (L+R)/2;
        ll cnt = 0;
        int start = C-1;
        int cowsCnt = 0;
        for (int i = 0; i<E; i++){
            ll left = mid-eaters[i][1];
            if (left<0){continue;}
            ll num = left/eaters[i][2];
            cowsCnt++;
            ll finalNum = min((ll)eaters[i][0], num);
            ordered.push_back(finalNum);
        }
        sort(ordered.begin(), ordered.end());
        for (int i = ordered.size()-1; i>=0; i--){
            if (start<0){continue;}
            cnt+=min(ordered[i], carriers[start]);
            start--;
            // if (start<0){break;}
            // ll most = min(carriers[start], eaters[i][0]);
            // ll left = mid-eaters[i][1];
            // if (left<0){continue;}
            // ll num = left/eaters[i][2];
            // if (num>0){
            //     cnt+=min(num, most);
            //     start--;
            // }
        }
        if (cnt>=B){
            R = mid;
        }else{
            L = mid+1;
        }

    }
    cout<<L<<endl;
}