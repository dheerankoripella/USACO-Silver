// #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;

// int main(){
//     // freopen("input.txt", "r", stdin);
//     // freopen("output.txt", "w", stdout);

//     freopen("socdist.in", "r", stdin);
//     freopen("socdist.out", "w", stdout);

//     int N, M;
//     cin>>N>>M;

//     vector<ll>nums;
//     ll L = 0;
//     ll R = 0;
//     for (int i = 0; i<M; i++){
//         ll a, b;
//         cin>>a>>b;
//         while (a<=b){
//             nums.push_back(a);
//             a++;
//         }
//         R = max(R, b);
//     }
//     sort(nums.begin(), nums.end());
//     while (L<R){
//         ll mid = L+(R-L+1)/2;
//         ll cnt = 0;
//         ll look = nums[0];
//         for (int i = 0; i<nums.size(); i++){
//             if (nums[i]>=look){
//                 look = nums[i]+mid;
//                 cnt++;
//             }
//         }
//         if (cnt>=N){
//             L = mid;
//         }else{
//             R = mid-1;
//         }
//     }
//     cout<<L<<endl;
    
// }

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    freopen("socdist.in", "r", stdin);
    freopen("socdist.out", "w", stdout);

    int N, M;
    cin>>N>>M;

    vector<pair<ll, ll>>nums(M);
    ll L = 1;
    ll R = 0;
    for (int i = 0; i<M; i++){
        ll a, b;
        cin>>a>>b;
        nums[i].first = a;
        nums[i].second = b;
        R = max(R, b);
    }
    sort(nums.begin(), nums.end());
    while (L<R){
        ll mid = L+(R-L+1)/2;
        ll cnt = 0;
        ll look = nums[0].first;
        for (int i = 0; i<nums.size(); i++){
            ll pos = max(look, nums[i].first);
            while (nums[i].second>=pos){
                look = pos+mid;
                pos = look;
                cnt++;
                
            }
        }
        if (cnt>=N){
            L = mid;
        }else{
            R = mid-1;
        }
    }
    cout<<L<<endl;
    
}