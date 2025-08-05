#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  set<pair<int, int>> st;
  for (int i = 0 ; i < n ; i++) {
    int a, b;
    cin >> a >> b;
    if (a > b) swap (a, b);
    st.insert ({a, b});
  }
  int ans = 0, mx = 0;
  for (auto &[a, b] : st) {
    ans += max (0, a - mx + 1);
    mx = b + (a == b);
  }
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
