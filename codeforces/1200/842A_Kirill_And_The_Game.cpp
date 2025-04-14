#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll l, r, x, y, k;
  cin >> x >> y >> l >> r >> k;
  for (int i = l ; i <= r ; i++) {
    if (x <= k * i && k * i <= y) {
      cout << "YES";
      return;
    }
  }
  cout << "NO";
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
