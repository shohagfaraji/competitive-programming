#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll a, b, n, s = 0;
    cin >> a >> b >> n;
    for(int i = 0 ; i < n ; i++){
        int x;
        cin >> x;
        if(x >= a) s += a - 1;
        else s += x;
    }
    cout << s + b << '\n';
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
