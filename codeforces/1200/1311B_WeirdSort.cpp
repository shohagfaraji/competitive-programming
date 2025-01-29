#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n+1), p(m+1);
    for(int i = 1 ; i <= n ; i++)
        cin >> a[i];
    for(int i = 1 ; i <= m ; i++)
        cin >> p[i];
    for(int i = 0 ; i < 1000 ; i++) {
        for(int j = 1 ; j <= m ; j++) {
            if(a[p[j]] > a[p[j]+1])
                swap(a[p[j]], a[p[j]+1]);
        }
    }
    a.erase(a.begin());
    if(is_sorted(full(a))) {
        cout << "YES";
    } else {
        cout << "NO";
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
