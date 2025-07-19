#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  ll ans = 0;
  for (int i = 0 ; i < n ; i++) {
    ll a, b, c, d;
    cin >> a >> b >> c >> d;
    if (a > c) {
      ans += (a - c);
    }
    if (b > d) {
      if (!a || !c) {
        ans += (b - d);
      } else {
        ans += min (a, c) + b - d;
      }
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
