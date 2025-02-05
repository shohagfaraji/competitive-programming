#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<string> s(n);
    for(string &i : s) cin >> i;
    sort(full(s), [](const string &a, const string &b) {
        return ((a + b) < (b + a));
    });
    for(string &i : s) cout << i;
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
