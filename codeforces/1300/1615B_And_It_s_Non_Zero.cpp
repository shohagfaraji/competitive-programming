#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 200005;
ll cnt[N][30];

void Solve() {
  ll l, r;
  cin >> l >> r;
  ll mx = 0;
  for (int i = 0; i < 30; i++)
    mx = max (mx, cnt[r][i] - cnt[l - 1][i]);
  cout << (r - l + 1) - mx;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  for (ll i = 1; i < N; i++) {
    for (int at = 0; at < 30; at++) {
      cnt[i][at] = cnt[i - 1][at];
      if ( (i >> at) & 1) cnt[i][at]++;
    }
  }
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
