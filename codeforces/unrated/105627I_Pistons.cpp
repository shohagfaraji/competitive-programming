#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  map<int, int> delta;
  int diff = 0;
  ll res = 0;
  for (int i = 0; i < n; ++i) {
    int pos;
    char dir;
    cin >> pos >> dir;
    res += pos;
    if (dir == 'U') {
      diff++;
      delta[m - pos] -= 2;
      delta [ (m << 1) - pos] += 2;
    } else {
      diff--;
      delta[pos] += 2;
      delta[m + pos] -= 2;
    }
  }
  ll ans = res;
  int prev = 0;
  for (auto &[cur, d] : delta) {
    res += (ll) (cur - prev) * diff;
    diff += d;
    prev = cur;
    ans = max (ans, res);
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
