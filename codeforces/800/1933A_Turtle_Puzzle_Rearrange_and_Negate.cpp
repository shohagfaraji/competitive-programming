#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, x, s = 0;
    cin >> n;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        s += (x > 0 ? x : -x);
    }
    cout << s;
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
