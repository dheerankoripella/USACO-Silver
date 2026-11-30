#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int a, b ,c;
    cin>>a>>b>>c;

    int M;
    cin>>M;


    vector<int>USB;
    vector<int>PS;
    for (int i = 0; i<M; i++){
        int price;
        string type;
        cin>>price>>type;

        if (type == "USB"){
            USB.push_back(price);
        }else{
            PS.push_back(price);
        }
    }

    sort(USB.begin(), USB.end());
    sort(PS.begin(), PS.end());

    int cntU = 0;
    ll totalPrice = 0;
    for (int i = 0; i<USB.size(); i++){
        if (cntU==a){
            break;
        }
        totalPrice+=USB[i];
        cntU++;
    }

    int cntP = 0;
    for (int i = 0; i<PS.size(); i++){
        if (cntP==b){
            break;
        }
        totalPrice+=PS[i];
        cntP++;
    }

    for (int i = 0; i<c; i++){
        if (cntP>=PS.size() && cntU>=USB.size()){
            break;
        }
        if (cntP<PS.size() && cntU<USB.size()){
            if (USB[cntU]<PS[cntP]){
                totalPrice+=USB[cntU];
                cntU++;
            }else{
                totalPrice+=PS[cntP];
                cntP++;
            }
        }else{
            if (cntP<PS.size()){
                totalPrice+=PS[cntP];
                cntP++;
            }else{
                totalPrice+=USB[cntU];
                cntU++;
            }
        }
        // if (cntP<b && cntU<a){
        //     if (USB[cntU]>PS[cntP]){
        //         totalPrice+=PS[cntP];
        //     }
        //     cntP++;
        // }
        // if (cntU<a && cntP<b){
        //     if (USB[cntP]>PS[cntU]){
        //         totalPrice+=PS[cntU];
        //     }
        //     cntU++;
        // }
    }
    cout<<cntU+cntP<<" "<<totalPrice;

}