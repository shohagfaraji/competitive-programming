#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n, x, y;
    cin >> n >> x >> y;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    ll ans = 0;
    map<pair<int,int>,int> mp;
    for(int i = 0 ; i < n ; i++){
        ans += mp[{a[i]%x, a[i]%y}];
        mp[{(x-a[i]%x)%x, a[i]%y}]++;
    }
    cout << ans;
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
