#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    if(!a) cout << 1 << '\n';
    else cout << a + 2 * min(b, c) + min(++a, abs(b-c) + d) << '\n';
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
