#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, a, b;
    cin >> n >> a >> b;
    float x = 1.0 * b / 2;
    if(x < a && n > 1){
        int ans = (n>>1) * b;
        if(n & 1) cout << ans + a;
        else cout << ans;
    } else cout << a * n;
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
