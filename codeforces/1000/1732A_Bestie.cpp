#include<bits/stdc++.h>
using namespace std;

int gcd(vector<int> &v){
    int s = v[1];
    for(int i = 2 ; i < v.size() ; i++){
        s = __gcd(s, v[i]);
    }
    return s;
}

void Solve(){
    int n;
    cin >> n;
    vector<int> v(n + 1);
    for(int i = 1 ; i <= n ; i++) cin >> v[i];
    int c = gcd(v);
    if(c == 1){
        cout << 0 << '\n';
        return;
    }
    int ans;
    if(__gcd(c, n) == 1) ans = 1;
    else if(__gcd(c, n - 1) == 1) ans = 2;
    else ans = 3;
    cout << ans << '\n';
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
