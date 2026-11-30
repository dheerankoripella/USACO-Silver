#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N, X;
    cin>>N>>X;

    vector<int>nums(N);
    map<int, int>correlate;
    int maxNum = 0;
    for (int i = 0; i<N; i++){
        int num;
        cin>>num;
        maxNum = max(maxNum, num);
        nums[i]=num;
        correlate[num]++;

        
    }
    sort(nums.begin(), nums.end());
    if (X==1){
        int maxSum = 0;
        int curr = 0;
        for (int i = 0; i<(N/2); i++){
            curr = nums[N-i-1]+nums[i];
            maxSum = max(curr, maxSum);
        }
        cout<<maxSum<<endl;
    }

    if (X==2){
        int maxDiff = 0;
        int curr = 0;
        for (int i = 0; i<N-1; i+=2){
            curr = nums[i+1]-nums[i];
            maxDiff = max(curr, maxDiff);
        }
        cout<<maxDiff<<endl;
    }

    if (X==3){
        int cnt = 0;
        for (auto& [f, l] : correlate){
            if (l>(N/2)){
                cnt+=l-(N/2);
            }
        }

        cout<<cnt<<endl;
    }

    if (X==4){
        ll cnt = 0;
        cnt+=(correlate[1]/2);
        correlate[1]=0;
        for (long long i = 2; i * i <= maxNum; i++) {
            long long curr = i;
            int amount = 0;
            bool found_any = false;
            while (curr <= maxNum) {
                if (correlate.count(curr) && correlate[curr] > 0) {
                    amount += correlate[curr];
                    correlate[curr] = 0; // Mark as grouped
                    found_any = true;
                }
                curr = curr * i;
            }
            
            if (found_any) {
                cnt += amount / 2;
            }
        }
        for (auto& [val, count] : correlate) {
            if (count > 0) {
                cnt += count / 2;
            }
        }
        cout<<cnt<<endl;
    }

}