#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int x, y, k;
    cin >> x >> y >> k;
    int i = 0, c = 1;
    int nx, mx;
    nx = x, mx = x;
    if(k & 1){
        cout << x << ' ';
        cout << y << '\n';
        k >>= 1;
        while(i < k){
            cout << ++nx << ' ';
            cout << y << '\n';
            cout << --mx << ' ';
            cout << y << '\n';
            i += 1;
        }
    } else {
        k >>= 1;
        while(i < k){
            cout << ++nx << ' ';
            cout << y << '\n';
            cout << --mx << ' ';
            cout << y << '\n';
            i += 1;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}
