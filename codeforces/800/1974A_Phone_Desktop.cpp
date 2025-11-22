#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int x, y;
  cin >> x >> y;
  int ans = y >> 1;
  x = max (x - ans * 7, 0);
  if (y & 1) {
    ans++;
    x = max (x - 11, 0);
  }
  cout << ans + (x + 14) / 15;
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

