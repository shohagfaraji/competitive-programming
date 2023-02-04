#include<bits/stdc++.h>
#define pb push_back
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, c = 0, s = 0, x, m = INT_MAX;
    cin >> n;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        c += x < 0;
        if(m >= abs(x)) m = abs(x);
        s += (x > 0 ? x : -x);
    }
    if(c & 1) cout << s - 2 * m << '\n';
    else cout << s << '\n';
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
