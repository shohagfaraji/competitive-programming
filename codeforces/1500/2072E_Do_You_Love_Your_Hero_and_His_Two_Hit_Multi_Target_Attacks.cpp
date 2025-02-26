#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int k;
    cin >> k;
    vector<array<int,2>> a;
    int x = 0, y = 0, c = 500;
    while(k > 0) {
        while((c * (c - 1) >> 1) > k) c--;
        int i = c;
        k -= (c * (c - 1) >> 1);
        while(i--) a.push_back({x, y++});
        x++;
    }
    cout << a.size() << '\n';
    for(auto [x, y] : a) {
        cout << x << ' ' << y << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
    }

    return 0;
}
