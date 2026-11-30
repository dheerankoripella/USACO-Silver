#include <bits/stdc++.h>
using namespace std;
using ll = long long;
//GREEDY DOESN'T WORK COME BACK TO LATER

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int T;
    cin>>T;

    while (T--){
        int N;
        cin>>N;

        vector<int>original(N);
        vector<int>inOrder(N);
        for (int i = 0; i<N; i++){
            cin>>original[i];
        }
        inOrder = original;
        sort(inOrder.begin(), inOrder.end(), greater<int>());
        vector<int>oCopy = original;

        map<int, int>moveOn;
        vector<int>finalOutput;

        int maxNum = -1;
        for (int i = 0; i<N; i++){
            if (original[i]!=inOrder[i]){
                maxNum = *max_element(original.begin()+i, original.end());
                for (int j = N-1; j>=i; j--){
                    if (original[j]==maxNum){
                        original.erase(original.begin()+j);
                        original.insert(original.begin()+i, maxNum);
                        break;
                    }
                }
                break;
            }
        }

// Suffix maximums to extract the lexicographically greatest subsequence
        vector<int> suffixMax(N);
        suffixMax[N - 1] = original[N - 1];
        for (int i = N - 2; i >= 0; i--){
            suffixMax[i] = max(original[i], suffixMax[i + 1]);
        }

        for (int i = 0; i < N; i++){
            if (original[i] == suffixMax[i]){
                finalOutput.push_back(original[i]);
            }
        }

        // Print final output
        for (int i = 0; i < finalOutput.size(); i++){
            if (i == finalOutput.size() - 1){
                cout << finalOutput[i];
                break;
            }
            cout << finalOutput[i] << " ";
        }
        cout << "\n";
        // int maxIndex = -1;
        // for (int i = N-1; i>=0; i--){
        //     if (original[i]==maxNum){
        //         maxIndex = i;
        //     }
        // }
        // for (int i = maxIndex; i>=0; i--){

        // }


        // int originalP = 0;
        // int orderP = 0;
        // for (int i = 0; i<N; i++){
        //     if (moveOn[original[i]] != 0){
        //         moveOn[original[i]]--;
        //         orderP++;
        //     }
        //     if (original[originalP]==inOrder[orderP]){
        //         finalOutput.push_back(original[i]);
        //         originalP++;
        //         orderP++;
        //     }else{
        //         originalP++;
        //         moveOn[original[i]]++;
        //     }
        // }

        // for (int i = 0; i<finalOutput.size(); i++){
        //     if (i == finalOutput.size()-1){
        //         cout<<finalOutput[i];
        //         break;
        //     }
        //     cout<<finalOutput[i]<<" ";
        // }
        // cout<<endl;
    }

}