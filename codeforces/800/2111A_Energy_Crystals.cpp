#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int x;
  cin >> x;
  int a = 0, b = 0, c = 0;
  int ans = 0;
  while (a < x) {
    a = min (x, 2 * b + 1);
    swap (a, b);
    swap (b, c);
    ans += 1;
  }
  cout << ans << '\n';
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
  }
  return 0;
}
