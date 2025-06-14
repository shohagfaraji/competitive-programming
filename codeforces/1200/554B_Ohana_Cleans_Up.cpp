#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  unordered_map<string, int> m;
  while (n--) {
    string s;
    cin >> s;
    m[s]++;
  }
  int ans = -1;
  for (auto &[s, c] : m)
    if (c > ans) ans = c;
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
