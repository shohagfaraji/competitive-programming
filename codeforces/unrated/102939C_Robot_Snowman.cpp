#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  double x = 153, a, ans;
  cin >> a;
  ans = cbrt (a / 153);
  cout << fixed << setprecision (10) << ans << '\n';
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
