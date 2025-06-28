#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a;
  a.emplace_back (-1e9);
  for (int i = 0; i < n; i++) {
    int x; cin >> x;
    if (a.back() != x)
      a.emplace_back (x);
  }
  a.emplace_back (-1e9);
  int ans = 0;
  for (int i = 1 ; i < a.size() - 1 ; i++)
    ans += (a[i - 1] < a[i] && a[i] > a[i + 1]);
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
