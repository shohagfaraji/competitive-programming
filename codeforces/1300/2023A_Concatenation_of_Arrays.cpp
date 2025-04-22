#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<array<int, 4>> a (n);
  for (auto &[mn, mx, x, y] : a) {
    cin >> x >> y;
    mn = min (x, y);
    mx = max (x, y);
  }
  sort (a.begin(), a.end() );
  for (auto &[mn, mx, x, y] : a) {
    cout << x << ' ' << y << ' ';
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
