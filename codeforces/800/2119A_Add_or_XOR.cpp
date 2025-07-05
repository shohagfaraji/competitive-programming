#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int a, b, x, y;
  cin >> a >> b >> x >> y;
  if (b < a) {
    if (b + 1 == a && (a & 1) ) {
      cout << y;
    } else {
      cout << -1;
    }
    return;
  }
  int ans = 0;
  while (a < b) {
    if (a & 1) {
      ans += x;
    } else {
      if (x < y) {
        ans += x;
      } else {
        ans += y;
      }
    }
    a++;
  }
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
