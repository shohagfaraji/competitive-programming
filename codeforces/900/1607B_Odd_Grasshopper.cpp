#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, k, s;
    cin >> n >> k;
    if(n & 1){
        if(!(k % 4)) cout << n << '\n';
        else if(k % 4 == 1) cout << n + k << '\n';
        else if(k % 4 == 2) cout << --n << '\n';
        else cout << n - k - 1 << '\n';
    }
    else{
        if(!(k % 4)) cout << n << '\n';
        else if(k % 4 == 1) cout << n - k << '\n';
        else if(k % 4 == 2) cout << ++n << '\n';
        else cout << n + ++k << '\n';
    }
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
