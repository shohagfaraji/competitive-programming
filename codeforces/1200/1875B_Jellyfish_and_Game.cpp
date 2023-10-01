#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n, m, k;
    cin >> n >> m >> k;
    ll mxA = -1, mxB = -1, sA = 0;
    ll mnA, mnB, x;
    mnA = mnB = 1e18;
    while(n--){
        cin >> x;
        sA += x;
        mnA = min(mnA, x);
        mxA = max(mxA, x);
    }
    while(m--){
        cin >> x;
        mnB = min(mnB, x);
        mxB = max(mxB, x);
    }
    if(k & 1){
        if(mnA < mxB){
            sA -= mnA;
            sA += mxB;
        }
    } else {
        if(mnA < mxB){
            sA -= mnA;
            sA += mxB;
            ll mxX = max(mxA, mxB);
            ll mnY = min(mnA, mnB);
            sA += mnY;
            sA -= mxX;
        } else {
            sA += mnB;
            sA -= mxA;
        }
    }
    cout << sA;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
