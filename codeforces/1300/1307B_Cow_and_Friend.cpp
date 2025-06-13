#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, x, ans = -1;
  cin >> n >> x;
  int mx = -1, a;
  while (n--) {
    cin >> a;
    mx = max (mx, a);
    if (a == x) ans = 1;
  }
  if (ans == -1)
    ans = max (2, (x + mx - 1) / mx);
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
