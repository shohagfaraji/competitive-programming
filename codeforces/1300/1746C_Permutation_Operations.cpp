#include<bits/stdc++.h>
#define ss second
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    vector<pair<int,int>> b;
    for (int i = 0; i < n - 1; i++) {
        b.emplace_back(a[i] - a[i + 1], i);
    }
    sort(b.begin(), b.end());
    cout << 1;
    for(auto& i : b) {
        cout << " " << i.ss + 2;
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
