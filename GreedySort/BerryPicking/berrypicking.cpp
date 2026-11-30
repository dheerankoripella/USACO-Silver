#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    freopen("berries.in", "r", stdin);
    freopen("berries.out", "w", stdout);


    int N, K;
    cin>>N>>K;


    vector<int>nums(N);
    int large = 0;
    for (int i = 0; i<N; i++){
        cin>>nums[i];
        large = max(nums[i], large);
    }
    int ans = 0;
    for (int i = 0; i<large; i++){
        vector<int>best;
        int full = 0;
        for (int j = 0; j<N; j++){
            int num = nums[j]%(i+1);
            int repeat = ((nums[j]-num)/(i+1));
            full += repeat;
            if (num!=0){best.push_back(num);}  
        }
        
        if (full<K/2){
            continue;
        }

        sort(best.begin(), best.end(), greater<>());
        int cnt = 0;

        
        if (full>=K){
            cnt=(K/2)*(i+1);
        }else{
            int left = full - K/2;
            cnt += left * (i+1);
            for (int j = 0; j<(K-full); j++){
                if (j>=best.size()){
                    break;
                }
                cnt+=best[j];
            }
        }
        ans = max(ans, cnt);
        
    }
    cout<<ans<<endl;

}