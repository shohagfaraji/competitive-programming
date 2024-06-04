#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m, x;
    cin >> n;
    m = n;
    int od = 0;
    while(m--){
        cin >> x;
        od += (x & 1);
    }
    cout << ((od & 1) ? od : n-od);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
