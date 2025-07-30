#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, q;
  cin >> n >> q;
  ll s = 0;
  vector<int> a (n + 1);
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    s += a[i];
  }
  vector<ll> k (q + 1);
  for (int i = 1; i <= q; i++)
    cin >> k[i];
  if (k[1] >= s) k[1] = 0;
  for (int i = 2; i <= q; i++) {
    k[i] += k[i - 1];
    if (k[i] >= s) k[i] = 0;
  }
  vector<ll> ps (n + 1, 0);
  for (int i = 1; i <= n; i++)
    ps[i] = ps[i - 1] + a[i];
  for (int i = 1; i <= q; i++) {
    auto it = upper_bound (ps.begin(), ps.begin() + n + 1, k[i]);
    int x = it - ps.begin();
    x--;
    cout << (n - x) << '\n';
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
