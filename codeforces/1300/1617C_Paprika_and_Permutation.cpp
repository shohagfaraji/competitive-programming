#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n + 1), cnt(n + 1), v(n + 1);
    for(int i = 1; i <= n; i++) cin >> a[i];
    sort(a.begin() + 1, a.end());
    for(int i = 1; i <= n; i++) {
        if(a[i] <= n && !v[a[i]]) v[a[i]] = 1;
        else if(((a[i]-1)>>1) < n) cnt[(a[i]-1)>>1]++;
        else cnt[n]++;
    }
    for(int i = n - 1; i >= 1; i--)
        cnt[i] += cnt[i + 1];
    int x = 0;
    for(int i = n; i >= 1; i--) {
        if(!v[i]) {
            x++;
            if(cnt[i] < x) {
                x = -1;
                break;
            }
        }
    }
    cout << x;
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
