#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int x, y, k;
    cin >> x >> y >> k;
    if(x >= y) cout << x;
    else if(x + k <= y){
        x += k;
        int ans = y, p = y - x, q;
        ans += p;
        cout << ans;
    } else cout << y;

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
