#include<bits/stdc++.h>
#define mx 200001
using namespace std;

void Solve() {
    int n, k, q;
    cin >> n >> k >> q;
    vector<int> p(mx+31, 0);
    int l, r, a, b;
    for(int i = 0 ; i < n ; i++) {
        cin >> l >> r;
        p[l]++, p[r+1]--;
    }
    for(int i = 1 ; i <= mx ; i++)
        p[i] += p[i-1];
    for(int i = 1 ; i <= mx ; i++)
        p[i] = int(p[i] >= k);
    for(int i = 1 ; i <= mx ; i++)
        p[i] += p[i-1];
    while(q--) {
        cin >> a >> b;
        cout << p[b] - p[a-1] << '\n';
    }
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
