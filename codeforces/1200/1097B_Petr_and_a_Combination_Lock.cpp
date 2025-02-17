#include<bits/stdc++.h>
using namespace std;

bool f(int pnt, int i, vector<int> &a) {
    int clk = (pnt + a[i]) % 360;
    int aclk = (pnt - a[i] + 360) % 360;
    if(i == a.size()-1)
        return (clk == 0 || aclk == 0);
    bool isZr = f(clk, i + 1, a);
    isZr |= f(aclk, i + 1, a);
    return isZr;
}

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    cout << (f(0, 0, a) ? "YES" : "NO");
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
