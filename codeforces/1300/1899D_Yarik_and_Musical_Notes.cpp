#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    ll ans = 0;
    map<int,int> m;
    for(int i = 0 ; i < n ; i++){
        ans += m[a[i]];
        if(a[i] < 3) ans += m[3^a[i]];
        m[a[i]]++;
    }
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
