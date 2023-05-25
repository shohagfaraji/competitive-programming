#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int x, k;
    cin >> x >> k;
    if(x % k == 0){
        cout << 2 << '\n';
        cout << k + 1 << ' ' << x - (k + 1) << '\n';
    }
    else cout << 1 << '\n' << x << '\n';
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
