#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int y, k, n;
  cin >> y >> k >> n;
  bool f = false;
  int g = y - (y % k) + k;
  for (int i = g ; i <= n ; i += k) {
    cout << i - y << ' ';
    f = true;
  }
  if (!f) cout << -1;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
