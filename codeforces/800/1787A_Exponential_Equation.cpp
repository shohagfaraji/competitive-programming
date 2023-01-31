#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    if(n & 1) cout << -1 << '\n';
    else cout << n / 2 << ' ' << 1 << '\n';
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

