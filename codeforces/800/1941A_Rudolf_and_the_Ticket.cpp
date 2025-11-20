#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m, k;
  cin >> n >> m >> k;
  vector<int> a (n), b (m);
  for (int &i : a) cin >> i;
  for (int &i : b) cin >> i;
  int ans = 0;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      if (a[i] + b[j] <= k) {
        ans += 1;
      }
    }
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
