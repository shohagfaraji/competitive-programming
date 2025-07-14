#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  map<pair<int, int>, int> m;
  int ans = 0;
  while (m.size() < (n * (n + 1)) >> 1) {
    for (int i = 0 ; i < n ; i++) {
      for (int j = i + 1 ; j <= n ; j++) {
        if (m.find ({i, j}) == m.end() ) {
          m[{i, j}]++;
          i = j - 1;
          break;
        }
      }
    }
    ans++;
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
