#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int a, b, c;
  cin >> a >> b >> c;
  ll ans = 0, ts;
  int g[101][101][101] = {};
  for (int i = 1 ; i <= a ; i++) {
    for (int j = 1 ; j <= b ; j++) {
      for (int k = 1 ; k <= c ; k++) {
        int mn = min ({i, j, k});
        int mx = max ({i, j, k});
        int md = i ^ j ^ k ^ mn ^ mx;
        if (g[mn][md][mx] != 0) {
          ans += g[mn][md][mx];
          continue;
        }
        int d = i * j * k;
        for (int l = 1 ; l * l <= d ; l++) {
          if (d % l == 0) {
            if (l * l != d) {
              ans += 2;
              ts += 2;
            } else {
              ans++;
              ts++;
            }
          }
        }
        ans %= 1073741824;
        g[mn][md][mx] = ts;
        ts = 0;
      }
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
    cout << '\n';
  }
  return 0;
}
