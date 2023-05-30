#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, mx = 0;
    cin >> n;
    for(int i = 1 ; i <= n ; i++){
        int x; cin >> x;
        mx = __gcd(mx, abs(x - i));
    }
    cout << mx << '\n';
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
