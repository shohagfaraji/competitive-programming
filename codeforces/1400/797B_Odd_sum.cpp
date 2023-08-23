#include<bits/stdc++.h>
#define pb push_back
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, i, x;
    cin >> n;
    vector<int> od;
    ll s = 0, ans;
    for(i = 0 ; i < n ; i++){
        int x; cin >> x;
        if(x & 1) od.pb(x);
        else if(x > 0) s += x;
    }
    x = od.size();
    sort(full(od), greater<int>());
    ans = s = (s + od[0]);
    for(i = 3 ; i <= x ; i += 2){
        s += od[i-2] + od[i-1];
        ans = max(ans, s);
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
