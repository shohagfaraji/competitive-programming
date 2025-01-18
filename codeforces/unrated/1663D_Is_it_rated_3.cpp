#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int x;
    string s;
    cin >> s >> x;
    bool ck = (s == "ABC" && x < 2000);
    ck |= (s == "ARC" && x < 2800);
    ck |= (s == "AGC" && x >= 1200);
    cout << (ck ? "YES" : "NO");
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
