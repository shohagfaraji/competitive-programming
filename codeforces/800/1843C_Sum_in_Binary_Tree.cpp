#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, s = 0;
    cin >> n;
    while(n != 1){
        s += n;
        n >>= 1;
    }
    cout << s + 1 << '\n';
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
