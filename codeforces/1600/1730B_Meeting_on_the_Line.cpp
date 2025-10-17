#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<pair<int, int>> xt (n);
  for (auto &[x, t] : xt) cin >> x;
  for (auto &[x, t] : xt) cin >> t;
  sort (xt.begin(), xt.end() );
  function<double (double m) > f = [&] (double m)->double{
    double mx = 0.0;
    for (int i = 0 ; i < n ; i++) {
      mx = max (mx, xt[i].second + fabs (1.0 * xt[i].first - m) );
    }
    return mx;
  };
  double eps = 1e-6;
  double l = xt[0].first, r = xt[n - 1].first;
  for (int i = 0 ; i < 100 ; i++) {
    double m1 = l + (r - l) / 3;
    double m2 = r - (r - l) / 3;
    double c1 = f (m1);
    double c2 = f (m2);
    if (c1 > c2) l = m1;
    else r = m2;
  }
  cout << fixed << setprecision (10) << (l + r) / 2.0;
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
