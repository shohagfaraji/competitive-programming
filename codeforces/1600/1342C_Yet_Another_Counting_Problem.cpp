#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Build (int a, int b, int &len, vector<int> &p) {
  len = a * b;
  p.assign (len + 1, 0);
  for (int i = 1; i <= len; i++) {
    p[i] = p[i - 1];
    if ( (i % a) % b != (i % b) % a) p[i]++;
  }
}

ll Query (ll l, int len, vector<int> &p) {
  ll cnt = l / len;
  int rem = l % len;
  return 1ll * p[len] * cnt + p[rem];
}

ll Query (ll l, ll r, int len, vector<int> &p) {
  return Query (r, len, p) - Query (l - 1, len, p);
}

void Solve() {
  int a, b, q;
  cin >> a >> b >> q;
  int len;
  vector<int> p;
  Build (a, b, len, p);
  while (q--) {
    ll l, r;
    cin >> l >> r;
    cout << Query (l, r, len, p) << ' ';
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
