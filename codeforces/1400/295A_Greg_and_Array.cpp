#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> a(n+1);
    for(int i = 1 ; i <= n ; i++)
        cin >> a[i];
    vector<array<int,3>> M(m);
    for(array<int,3> &i : M) {
        cin >> i[0] >> i[1] >> i[2];
    }
    int x, y;
    vector<ll> s(m+2, 0);
    for(int i = 0 ; i < k ; i++) {
        cin >> x >> y;
        s[x]++, s[y+1]--;
    }
    vector<ll> updt(n+2, 0);
    for(int i = 1 ; i <= m ; i++) {
        s[i] += s[i-1];
        updt[M[i-1][0]] += s[i] * M[i-1][2];
        updt[M[i-1][1]+1] -= s[i] * M[i-1][2];
    }
    for(int i = 1 ; i <= n ; i++) {
        updt[i] += updt[i-1];
        cout << (a[i] + updt[i]) << ' ';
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
