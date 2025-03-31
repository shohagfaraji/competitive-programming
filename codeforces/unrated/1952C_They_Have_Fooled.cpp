#include<bits/stdc++.h>
using namespace std;

vector<int> a = {10, 10, 8, 9, 8, 7, 7, 7, 7, 0, 9, 6, 8};

void Solve() {
    int n;
    cin >> n;
    cout << a[n];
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
