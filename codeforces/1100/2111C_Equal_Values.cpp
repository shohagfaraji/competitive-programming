#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<array<int, 3>> a;
  a.push_back ({0, 0, 0});
  int l = 1, r, v, x, f = 1;
  for (int i = 1 ; i <= n ; i++) {
    cin >> x;
    if (f) v = x, f = 0;
    if (x == v) {
      r = i;
    } else {
      if (l > r) r = l;
      a.push_back ({l, r, v});
      l = i;
      v = x;
    }
  }
  if (l > r) r = l;
  a.push_back ({l, r, v});
  ll ans = LLONG_MAX;
  for (int i = 1 ; i < a.size() ; i++) {
    ll cst = (a[i][0] - 1) + (n - a[i][1]);
    cst *= a[i][2];
    ans = min (ans, cst);
  }
  cout << ans;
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
