#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int r;
    cin >> r;
    if(r < 1200) {
        r = 1200;
    } else if(r < 1400) {
        r = 1400;
    } else if(r < 1600) {
        r = 1600;
    } else if(r < 1900) {
        r = 1900;
    } else if(r < 2100) {
        r = 2100;
    } else if(r < 2300) {
        r = 2300;
    } else if(r < 2400) {
        r = 2400;
    } else if(r < 2600) {
        r = 2600;
    } else {
        r = 3000;
    }
    cout << r;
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

