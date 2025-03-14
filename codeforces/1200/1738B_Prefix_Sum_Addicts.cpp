#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(k);
    for(int &i : a) cin >> i;
    if(k == 1) {
        cout << "YES";
        return;
    }
    vector<int> d(k-1);
    for(int i = 0; i < k - 1; i++) {
        d[i] = a[i + 1] - a[i];
    }
    if(!is_sorted(d.begin(), d.end())) {
        cout << "NO";
        return;
    }
    cout << (((ll)(n - k + 1) * d[0] >= a[0]) ? "YES" : "NO");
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
