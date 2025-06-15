#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k;
  string s;
  cin >> n >> k >> s;
  vector<int> a;
  for (int i = 0 ; i < n ; i++)
    if (s[i] == '1')
      a.emplace_back (i);
  int ans = 0, x;
  if (a.size() == 0) {
    a.emplace_back (0);
    ans++;
    if (n > k) {
      a.emplace_back (n - 1);
      ans++;
    }
  }
  if (s[0] == '0' && a[0] > k) {
    a.insert (a.begin(), 0);
    ans++;
  }
  int m = a.size();
  if (s[n - 1] == '0' && (n - 1 - a[m - 1]) > k) {
    a.emplace_back (n - 1);
    ans++;
  }
  m = a.size();
  for (int i = 1 ; i < m ; i++) {
    x = (a[i] - a[i - 1]) / (k + 1);
    ans += x - 1;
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
