#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k, q;
  cin >> n >> k >> q;
  vector<int> a (k + 1), b (k + 1);
  for (int i = 1 ; i <= k ; i++) cin >> a[i];
  for (int i = 1 ; i <= k ; i++) cin >> b[i];
  while (q--) {
    ll d;
    cin >> d;
    if (d == 0) {
      cout << 0 << ' ';
      continue;
    }
    auto it = lower_bound (a.begin(), a.end(), d);
    int idx = it - a.begin();
    if (idx > k) idx = k - 1;
    ll x = a[idx] - a[idx - 1];
    ll y = b[idx] - b[idx - 1];
    d -= a[idx - 1];
    d = (d * y / x);
    cout << d + b[idx - 1] << ' ';
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
