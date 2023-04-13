#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    int l = 1, r = n, ck = 0;
    while(l <= r){
        cout << ((ck ^= 1) ? r-- : l++) << ' ';
    }
    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve();
    }

    return 0;
}
