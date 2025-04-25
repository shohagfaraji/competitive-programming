#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a (n), b (m);
  for (int &i : a) cin >> i;
  for (int &i : b) cin >> i;
  vector<int> p (n, 0), s (n, 0);
  int i = -1, j = 0;
  while (i + 1 < n) {
    i++;
    if (i > 0) p[i] += p[i - 1];
    if (j == m) continue;
    if (a[i] >= b[j]) {
      p[i]++;
      j++;
    }
  }
  i = n, j = m - 1;
  while (i > 0) {
    i--;
    if (i < n - 1) s[i] += s[i + 1];
    if (j < 0) continue;
    if (a[i] >= b[j]) {
      s[i]++;
      j--;
    }
  }
  if (p[n - 1] == m || s[0] == m) {
    cout << 0;
    return;
  }
  int ans = (1 << 31) - 1;
  for (int i = 1 ; i < n ; i++) {
    if (p[i - 1] + s[i] == m - 1) {
      ans = min (ans, b[p[i - 1]]);
    }
  }
  if (s[0] == m - 1) ans = min (ans, b[0]);
  if (p[n - 1] == m - 1) ans = min (ans, b[m - 1]);
  if (ans == (1 << 31) - 1) ans = -1;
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
