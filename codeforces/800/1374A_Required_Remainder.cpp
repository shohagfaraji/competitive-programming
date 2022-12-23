#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, x, y, p, q;
    cin >> x >> y >> n;
    p = (n / x) * x;
    if(p + y <= n) cout << p + y << '\n';
    else cout << (((n / x) - 1) * x) + y << '\n';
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
