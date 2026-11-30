#include <bits/stdc++.h>
using namespace std;
using ll = long long;


int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    cin>>N;

    vector<vector<int>>nums(N, vector<int>(N));
    for (int i = 0; i<N; i++){
        for (int j = i; j<N; j++){
            cin>>nums[i][j];
        }
    }
    vector<int>finalVec(N);
    finalVec[N-1]=0;
    for (int i = N-2; i>=0; i--){
        int savedNum = finalVec[i+1]-nums[i][i+1];
        int other = finalVec[i+1]+nums[i][i+1];
        bool works = true;
        for (int j = i+1; j<N; j++){
            savedNum = finalVec[i+1]-nums[i][i+1];
            other = finalVec[i+1]+nums[i][i+1];
            finalVec[i]=savedNum;

            auto minNum = min_element(finalVec.begin() + i, finalVec.begin() + j+1);
            auto maxNum = max_element(finalVec.begin() + i, finalVec.begin() + j+1);
            if (*maxNum-*minNum!=nums[i][j]){
                works=false;
            }

        }
        if (!works){
            finalVec[i]=other;
        }
    }
    for (int i = 0; i<N; i++){
        if (i==N-1){
            cout<<finalVec[i];
            break;
        }
        cout<<finalVec[i]<<" ";
    }


}


// #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;


// int main(){
//     // freopen("input.txt", "r", stdin);
//     // freopen("output.txt", "w", stdout);

//     ll N;
//     cin>>N;
//     if (N == 1) {
//         cout << 0 << endl;
//         return 0;
//     }
    
//     ll cnt = 0;
//     ll other = N;
//     while (other>1){
//         other/=2;
//         cnt++;
//     }
    
//     ll total = 0;
//     total=2LL*cnt;
//     ll left = N-(1LL<<cnt);
//     bool hasRem = (left>0);
//     while (left>0){
//         ll curr = 0;
//         ll temp = left;
//         while (temp>1){
//             temp/=2;
//             curr++;
//             // curr = 1<<cnt;
//             // if (left-curr>=0){
//             //     break;
//             // }
//             // cnt--;
//         }
//         ll subtract = 1LL<<curr;
        
//         total+=1;
//         left-=subtract;
//     }
//     if (hasRem){
//         total++;
//     }
    
    
//     cout<<total<<endl;
// }