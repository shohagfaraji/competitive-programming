#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int ans = 1, lv = 0, pc = 0;
  vector<unordered_map<int, int>> m (n);
  int a;
  cin >> a;
  m[lv++][a]++;
  for (int i = 1 ; i < n ; i++) {
    cin >> a;
    m[lv][a]++;
    if (m[lv - 1].find (a) != m[lv - 1].end() ) {
      pc++;
      m[lv - 1].erase (a);
      if (m[lv - 1].size() == 0) {
        ans++;
        lv++;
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
