#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve() {
  int n;
  cin >> n;
  map<int, vector<int>> m;
  int i = 0;
  while (i < n) {
    int a;
    cin >> a;
    m[a].emplace_back (++i);
  }
  map<int, int> ans;
  for (auto i : m) {
    int c = 0;
    if (i.ss.size() == 1) {
      ans[i.first] = 0;
    } else {
      c = i.ss[1] - i.ss[0];
    }
    for (int j = 1 ; j < i.ss.size() ; j++) {
      if (i.ss[j] - i.ss[j - 1] != c) break;
      if (i.ss.size() - 1 == j) {
        ans[i.ff] = c;
      }
    }
  }
  cout << ans.size() << '\n';
  for (auto &[x, px] : ans) {
    cout << x << ' ' << px << '\n';
  }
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
