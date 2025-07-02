#include <bits/stdc++.h>
#define ll long long
using namespace std;

vector<array<ll, 61>> c(61);

void Solve() {
  ll n, m, t, ans = 0;
  cin >> n >> m >> t;
  for (int i = 4 ; i <= min(n, t - 1) ; i++) {
    ans += c[i][n] * c[t - i][m];
  }
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);

  for (int i = 0 ; i < 61 ; i++)
    c[0][i] = 1;
  for (int i = 1 ; i < 61 ; i++) {
    c[i][i] = 1;
    for (int j = i + 1 ; j < 61 ; j++) {
      c[i][j] = c[i - 1][j - 1] + c[i][j - 1];
    }
  }

  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }

  return 0;
}
