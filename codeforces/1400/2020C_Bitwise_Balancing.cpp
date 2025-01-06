#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll a = 0, b, c, d;
    cin >> b >> c >> d;
    int x, y, z, n;
    for(int i = 0 ; i < 61 ; i++){
        x = (b & (1LL<<i)) ? 1 : 0;
        y = (c & (1LL<<i)) ? 1 : 0;
        z = (d & (1LL<<i)) ? 1 : 0;
        n = ((x<<2) | (y<<1) | z);
        if(n == 3 || n == 4){
            cout << -1;
            return;
        }
        if(n == 1 || n == 2 || n == 6){
            a |= (1LL << i);
        }
    }
    cout << a;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
