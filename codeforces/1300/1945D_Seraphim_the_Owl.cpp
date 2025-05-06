#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a (n), b (n);
  for (int &i : a) cin >> i;
  for (int &i : b) cin >> i;
  ll bs = 0, p = 0;
  for (int i = n - 1 ; i >= m ; i--) {
    if (a[i] < b[i]) {
      p += (bs + a[i]);
      bs = 0;
    } else {
      bs += b[i];
    }
  }
  ll ans = LLONG_MAX;
  for (int i = m - 1 ; i >= 0 ; i--) {
    ans = min (ans, p + bs + a[i]);
    bs += b[i];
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
