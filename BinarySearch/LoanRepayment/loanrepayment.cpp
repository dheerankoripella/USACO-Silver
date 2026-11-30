#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    freopen("loan.in", "r", stdin);
    freopen("loan.out", "w", stdout);
    ll N, days, minGive;
    cin>>N>>days>>minGive;

    ll L = 1;
    ll R = INT64_MAX / 2;

    while (L<R){
        ll cntDays = 0;
        ll cntTotal = 0;
        ll currCnt = 0;
        ll mid = (L+R+1)/2;
        ll given = 0;

        while (true){
            if ((given<minGive && cntDays>0) || cntDays>=days){
                break;
            }else{
                given = (N - currCnt)/mid;
                currCnt += max((N - currCnt)/mid, minGive);
                if (given<minGive){
                    cntTotal+=minGive;

                }else{
                    cntTotal+=given;
                }
                
                cntDays++;
            }

        }
        if (cntDays<days){
            cntTotal += (days-cntDays)*minGive;
        }
        
        // given += (N - given)/mid;

        if (cntTotal<N){
            R = mid-1;
        }else{
            L = mid;
        }

    }
    cout<<L<<endl;
}