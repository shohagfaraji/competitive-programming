#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m, a, b, ans = 0;
  cin >> n >> m;
  vector<int> cost (n + 1);
  for (int i = 1; i <= n; i++)
    cin >> cost[i];
  for (int i = 0; i < m; i++) {
    cin >> a >> b;
    ans += min (cost[a], cost[b]);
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
