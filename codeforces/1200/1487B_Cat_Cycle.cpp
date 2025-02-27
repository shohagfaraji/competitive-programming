#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, k;
    cin >> n >> k;
    k--;
    if(n & 1) k += (k / (n >> 1));
    cout << (k % n) + 1;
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
