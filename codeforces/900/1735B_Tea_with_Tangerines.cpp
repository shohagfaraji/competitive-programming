#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> v (n);
  for (int &i : v) cin >> i;
  ll ans = 0;
  for (int i = 1; i < n; i++)
    ans += (v[i] - 1) / (2 * v[0] - 1);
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
