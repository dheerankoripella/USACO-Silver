#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int E;
    cin>>E;
    string all;
    cin>>all;

    int L = 0;
    int R = 1e9;

    while (L<R){
        ll mid = ((ll)L+R)/2;
        ll curr = mid;
        bool goUp = true;
        for (int i = 0; i<E; i++){
            if (all[i]=='+'){curr++;}
            if (all[i]=='-'){curr--;}
            if (all[i]=='x'){curr*=2;}
            if (all[i]=='/'){curr/=2;}
            if (all[i]=='P'){curr+=mid;}
            if (all[i]=='M'){curr*=mid;}

            if (curr<=0){
                goUp = false;
                break;
            }
            if (curr>1e9){break;}
        }
        if (goUp){
            R = mid;
        }else{
            L = mid+1;
        }
        
    }

    cout<<L<<endl;
}