#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll K;
ll cnt = 0;
void merge(vector<pair<ll, int>>& nums, int l, int mid, int r) {
    // 1. Count valid pairs using a two-pointer sweep
    int ptr = mid + 1;
    for (int i = l; i <= mid; ++i) {
        // While the right element + K is less than or equal to the left element
        while (ptr <= r && nums[i].first >= nums[ptr].first + K) {
            ptr++;
        }
        // All elements in right from mid + 1 to ptr - 1 form valid pairs with nums[i]
        cnt += (ptr - (mid + 1));
    }

    // 2. Standard merge step
    vector<pair<ll, int>> temp;
    int i = l, j = mid + 1;
    while (i <= mid && j <= r) {
        if (nums[i].first <= nums[j].first) {
            temp.push_back(nums[i++]);
        } else {
            temp.push_back(nums[j++]);
        }
    }
    while (i <= mid) temp.push_back(nums[i++]);
    while (j <= r) temp.push_back(nums[j++]);

    for (size_t k = 0; k < temp.size(); ++k) {
        nums[l + k] = temp[k];
    }
}
// void merge(vector<pair<int, int>>&nums, int l, int mid, int r){
//     vector<pair<int, int>>temp;
//     int i = l;
//     int j = mid+1;
//     while (i<=mid && j<=r){
//         if (nums[i].second<=nums[j].second){
//             if (nums[i].first>=nums[j].first + K && nums[i].second < nums[j].second){
//                 cnt++;
//             }
//             temp.push_back(nums[i]);
//             i++;
//         }else{
//             if (nums[i].first+K<=nums[j].first && nums[i].second > nums[j].second){
//                 cnt++;
//             }      
//             temp.push_back(nums[j]);      
//             j++;
//         }
//     }
//     while (i<=mid){
//         temp.push_back(nums[i]);
//         i++;
//     }
//     while (j<=r){
//         temp.push_back(nums[j]);
//         j++;
//     }

//     for (size_t o = 0; o<temp.size(); o++){
//         nums[l+o]=temp[o];
//     }
// }

void mergeSort(vector<pair<ll, int>>&nums, int l, int r){
    if (l>=r){
        return;
    }

    int mid = (l+r)/2;

    mergeSort(nums, l, mid);
    mergeSort(nums, mid+1, r);

    merge(nums, l, mid, r);

}

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    cin>>N>>K;

    vector<pair<ll, int>>nums(N);

    for (int i = 0; i<N; i++){
        int a, b;
        cin>>a;
        b=i;
        nums[i].first = a;
        nums[i].second = b;
    }
    mergeSort(nums, 0, N-1);
    cout<<cnt<<endl;

}