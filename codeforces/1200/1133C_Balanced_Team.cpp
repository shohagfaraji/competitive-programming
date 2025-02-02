#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    sort(a.begin(), a.end());
    ll ans = 1, l = 0, x;
    for(int i = 0 ; i < n ; i++){
        while(l < i && a[i] - a[l] > 5) l++;
        x = i - l + 1;
        ans = max(ans, x);
    }
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
