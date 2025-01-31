#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    ll n, k;
    cin >> n >> k;
    vector<int> s;
    vector<ll> b;
    int lm = sqrt(n + 1);
    for(int i = 1 ; i <= lm ; i++) {
        if(n % i == 0) {
            if((n/i) != i) {
                s.emplace_back(i);
                b.emplace_back(n/i);
            } else {
                s.emplace_back(i);
            }
        }
    }
    int x = s.size();
    int y = b.size();
    if(x + y < k) {
        cout << -1;
    } else if(k > s.size()) {
        reverse(full(b));
        k -= s.size();
        cout << b[k-1];
    } else {
        cout << s[k-1];
    }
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
