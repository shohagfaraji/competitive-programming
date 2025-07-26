#include<bits/stdc++.h>
#define ll long long
using namespace std;

void f (ll m, ll n, ll k, vector<int> &a, vector<bool> &v) {
  if (k == 0 || m <= 0 || n == 0) return;
  if (m == k) return;
  if ( (m - k) >= (n - 1) ) {
    v[k] = true;
    a.emplace_back (k);
    f (m - k, n - 1, k - 1, a, v);
  } else {
    f (m, n, k - 1, a, v);
  }
}

void Solve() {
  ll n, m;
  cin >> n >> m;
  ll mx = (n * (n + 1) ) >> 1;
  if (m < n || m > mx) {
    cout << -1;
    return;
  }
  vector<int> a;
  vector<bool> v (n + 1, false);
  f (m, n, n, a, v);
  if (a.empty() ) {
    cout << 1 << '\n';
    for (int i = 1 ; i < n ; i++)
      cout << i << ' ' << (i + 1) << '\n';
    return;
  }
  cout << a[0] << '\n';
  for (int i = 1 ; i < a.size() ; i++) {
    cout << a[i - 1] << ' ' << a[i] << '\n';
  }
  int prv = -1;
  for (int i = n ; i > 0 ; i--) {
    if (!v[i]) {
      if (prv == -1) {
        prv = i;
        continue;
      }
      cout << prv << ' ' << i << '\n';
      prv = i;
    }
  }
  cout << prv << ' ' << a.back();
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
