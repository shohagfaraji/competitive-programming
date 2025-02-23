#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    int zr = count(full(s), '0');
    if(zr == 1) {
        cout << "BOB";
    } else if(zr & 1) {
        cout << "ALICE";
    } else {
        cout << "BOB";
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
