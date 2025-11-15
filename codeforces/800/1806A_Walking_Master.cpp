#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int a, b, c, d;
  cin >> a >> b >> c >> d;
  int ans = d - b;
  if (d < b) {
    ans = -1;
  } else {
    a += ans;
    b += ans;
    if (a < c) {
      ans = -1;
    } else {
      ans += a - c;
    }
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
