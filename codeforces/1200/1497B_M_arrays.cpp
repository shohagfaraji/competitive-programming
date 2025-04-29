#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a (n), c (m, 0);
  for (auto &i : a) {
    cin >> i;
    c[i % m]++;
  }
  int ans = (c[0] > 0);
  int i = 1, j = m - 1;
  while (i <= j) {
    int x = c[i];
    int y = c[j];
    i++, j--;
    if (!x && !y)
      continue;
    ans++;
    if (x < y)
      swap (x, y);
    if (x > y)
      ans += x - y - 1;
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
