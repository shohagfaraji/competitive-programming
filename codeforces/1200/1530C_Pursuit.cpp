#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n + 1), b (n + 1);
  for (int i = 1; i <= n; i++) cin >> a[i];
  for (int i = 1; i <= n; i++) cin >> b[i];
  sort (a.begin() + 1, a.end(), greater<int>() );
  sort (b.begin() + 1, b.end(), greater<int>() );
  int t = n - n / 4;
  int asum = 0, bsum = 0;
  for (int i = 1; i <= t; i++) asum += a[i], bsum += b[i];
  int ans = 0, m = n, i1 = t, i2 = t;
  while (1) {
    if (asum >= bsum) break;
    m++, ans++;
    int t1 = m - m / 4;
    asum += 100;
    while (i1 > t1 - ans) asum -= a[i1--];
    while (i2 < n && i2 < t1) bsum += b[++i2];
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
