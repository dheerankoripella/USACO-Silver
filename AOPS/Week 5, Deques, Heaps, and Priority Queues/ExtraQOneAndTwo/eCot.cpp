#include <bits/stdc++.h>
using namespace std;
using ll = long long;
vector<int>nums;
map<int,int>visited;

void maxDelete(){
    visited[nums[0]]=-1;
    nums[0]=nums.back();
    nums.pop_back();
    if (!nums.empty()){
        visited[nums[0]]=0;
    }
    int i = 0;
    while (true){
        int L = (i*2)+1;
        int R = (i*2)+2;
        int j = 0;
        int greaterNum = 0;
        if (L >= nums.size()){
            break;
        }
        if (L<nums.size()){
            greaterNum = nums[L];
            j=L;
        }
        if (R<nums.size()){
            greaterNum = max(greaterNum, nums[R]);
            if (greaterNum==nums[R]){
                j=R;
            }else{
                j=L;
            }
        }
        if (nums[i]>=greaterNum){
            break;
        }
        swap(nums[j], nums[i]);
        visited[nums[j]]=j;
        visited[nums[i]]=i;
        i=j;
    }
}

void addBack(int num){
    nums.push_back(num);
    int pos = nums.size()-1;
    visited[num]=pos;
    while (pos>0){
        int higher = (pos-1)/2;
        if (nums[higher]>=nums[pos]){
            break; 
        }else{
            swap(nums[higher], nums[pos]);
            visited[nums[higher]]=higher;
            visited[nums[pos]]=pos;
            pos=higher;
        }
    }
}

void removeVal (int val){
    int i = visited[val];

    visited.erase(val);

    if (i == nums.size()-1){
        nums.pop_back();
        return;
    }
    
    nums[i] = nums.back();
    visited[nums[i]] = i;
    nums.pop_back();


    while (true){
        int L = (i*2)+1;
        int R = (i*2)+2;
        int j = 0;
        int greaterNum = 0;
        if (L >= nums.size()){
            break;
        }
        if (L<nums.size()){
            greaterNum = nums[L];
            j=L;
        }
        if (R<nums.size()){
            greaterNum = max(greaterNum, nums[R]);
            if (greaterNum==nums[R]){
                j=R;
            }else{
                j=L;
            }
        }
        if (nums[i]>=greaterNum){
            break;
        }
        swap(nums[i], nums[j]);
        visited[nums[i]] = i;
        visited[nums[j]] = j;
        i = j;
    }
}

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int Q, K;
    cin>>Q>>K;
    vector<int>final;
    int cnt = 0;
    for (int i = 0; i<Q; i++){
        int x;
        cin>>x;
        cnt++;
        if (x<0){
            if (visited.count(x*-1)){
                removeVal(x*-1);
            }
        }
        if (x == 0){
            maxDelete();
            
        }
        if (x>0){
            addBack(x);
        }
        
        if (cnt%K==0){
            for (int j = 0; j<nums.size(); j++){
                if (j>0){
                    cout<<" ";
                }
                cout<<nums[j];
            }
            if (cnt!=Q){
                cout<<endl;
            }
        }
    }



    
}