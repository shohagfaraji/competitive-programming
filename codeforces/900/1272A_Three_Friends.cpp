#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n = 3;
  vector<int> a (n);
  for (auto &i : a) cin >> i;
  sort(a.begin(), a.end());
  ll ans = max (0, a[2] * 2 - a[0] * 2 - 4);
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
