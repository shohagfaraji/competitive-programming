#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, s = 0, t;
    cin >> n;
    bool ck = true;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        s += x;
        t = (i * (i + 1)) >> 1;
        if(s < t) ck = false;
    }
    cout << (ck ? "YES" : "NO");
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
