#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> h(n);
    for(int &i : h) cin >> i;
    sort(h.begin(), h.end());
    if(n == 2) {
        cout << h[0] << ' ' << h[1];
        return;
    }
    int mn = INT_MAX, pos = -1;
    for(int i = 1 ; i < n ; i++) {
        if(mn > abs(h[i] - h[i-1])) {
            mn = abs(h[i] - h[i-1]);
            pos = i;
        }
    }
    for(int i = pos ; i < n ; i++)
        cout << h[i] << ' ';
    for(int i = 0 ; i < pos ; i++)
        cout << h[i] << ' ';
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
