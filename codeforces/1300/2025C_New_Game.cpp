#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

bool isVal(int i, int j, int &n, int &k, vector<int> &a){
    return (j + 1 < n && a[j+1] - a[j] <= 1 && a[j+1] - a[i] < k);
}

void Solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    sort(full(a));
    int ans = 0;
    for(int i = 0, j = 0 ; i < n ; i++) {
        j = max(i, j);
        while(isVal(i, j, n, k, a)) j++;
        ans = max(ans, j - i + 1);
    }
    cout << ans;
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
