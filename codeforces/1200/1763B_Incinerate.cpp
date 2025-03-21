#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, k;
    cin >> n >> k;
    vector<pair<int,int>> ph(n);
    for(int i = 0 ; i < n ; i++) {
        cin >> ph[i].second;
    }
    for(int i = 0 ; i < n ; i++) {
        cin >> ph[i].first;
    }
    sort(ph.begin(), ph.end());
    ll dmg = 0, i = 0;
    while(i < n && k > 0) {
        dmg += k;
        while(i < n && ph[i].second <= dmg) i++;
        if(i >= n) break;
        k -= ph[i].first;
    }
    if(i == n) {
        cout << "YES";
    } else {
        cout << "NO";
    }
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
