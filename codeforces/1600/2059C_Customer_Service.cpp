#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<vector<int>> a(n, vector<int>(n));
    vector<int> sf(n, 0);
    for(int i = 0 ; i < n ; i++) {
        for(int j = 0 ; j < n ; j++){
            cin >> a[i][j];
        }
    }
    for(int i = 0 ; i < n ; i++) {
        for(int j = n-1 ; j >= 0 ; j--) {
            if(a[i][j] != 1) break;
            sf[i]++;
        }
    }
    multiset<int> ms;
    for(int i = 0 ; i < n ; i++)
        ms.insert(sf[i]);
    int ans = 1;
    while(!ms.empty()) {
        int x = *ms.begin();
        if(x >= ans) ans++;
        ms.erase(ms.begin());
    }
    cout << min(ans, n);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
