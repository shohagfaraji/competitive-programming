#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, m, l, r;
  cin >> n >> m >> l >> r;
  ll h1 = m >> 1;
  ll h2 = m - h1;
  ll x = 0, y = 0;
  while (h1 > 0 && x > l) {
    x--, h1--;
  }
  while (h2 > 0 && y < r) {
    y++, h2--;
  }
  ll lft = h1 + h2;
  while (lft > 0 && x > l) {
    x--, lft--;
  }
  while (lft > 0 && y < r) {
    y++, lft--;
  }
  cout << x << ' ' << y;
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
