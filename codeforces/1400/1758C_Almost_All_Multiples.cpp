#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, x;
    cin >> n >> x;
    if(n % x) {
        cout << -1;
        return;
    }
    vector<int> p(n + 1);
    iota(p.begin(), p.end(), 0);
    p[n] = 1, p[1] = x;
    while(x < n) {
        for(int i = x << 1 ; i <= n ; i += x) {
            if(n % i == 0) {
                p[x] = i;
                x = i;
                break;
            }
        }
    }
    for(int i = 1 ; i <= n ; i++)
        cout << p[i] << ' ';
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
