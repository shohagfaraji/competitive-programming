#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<ll> x (n);
  for (ll &i : x) cin >> i;
  sort (x.begin(), x.end() );
  while (m--) {
    ll a, b, c;
    cin >> a >> b >> c;
    int idx = lower_bound (x.begin(), x.end(), b) - x.begin();
    if (idx == n) idx--;
    ll det = (b - x[idx]) * (b - x[idx]) - (4 * a * c);
    if (det < 0) {
      cout << "YES\n" << x[idx];
    } else {
      if (idx) {
        idx--;
        det = (b - x[idx]) * (b - x[idx]) - (4 * a * c);
        if (det < 0) cout << "YES\n" << x[idx];
        else cout << "NO";
      } else cout << "NO";
    }
    cout << '\n';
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
