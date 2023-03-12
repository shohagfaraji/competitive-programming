#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int x, y;
    cin >> x >> y;
    x = abs(x);
    y = abs(y);
    if(x == y) cout << 2 * x << '\n';
    else cout << 2 * max(x, y) - 1 << '\n';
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
