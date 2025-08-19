#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> x (n), h (n);
  for (int i = 0 ; i < n ; i++) {
    cin >> x[i] >> h[i];
  }
  int ans = 0, f = 0;
  for (int i = 0 ; i < n ; i++) {
    if (i == 0 || i == n - 1) {
      ans++;
      continue;
    }
    if (!f) {
      if (h[i] < x[i] - x[i - 1]) ans++;
      else f = 1;
    }
    if (f) {
      if (h[i] < x[i + 1] - x[i]) {
        ans++;
        x[i] += h[i];
      }
      f = 0;
    }
  }
  cout << ans;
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
