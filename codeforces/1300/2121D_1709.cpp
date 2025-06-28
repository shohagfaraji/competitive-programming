#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n), b (n);
  for (int &i : a) cin >> i;
  for (int &i : b) cin >> i;
  vector<pair<int, int>> ans;
  for (int i = 0 ; i < n ; i++) {
    for (int j = 1 ; j < n ; j++) {
      if (a[j - 1] > a[j]) {
        swap (a[j - 1], a[j]);
        ans.push_back ({1, j});
      }
    }
  }
  for (int i = 0 ; i < n ; i++) {
    for (int j = 1 ; j < n ; j++) {
      if (b[j - 1] > b[j]) {
        swap (b[j - 1], b[j]);
        ans.push_back ({2, j});
      }
    }
  }
  for (int i = 0 ; i < n ; i++) {
    if (a[i] > b[i]) {
      ans.push_back ({3, i + 1});
    }
  }
  cout << ans.size() << '\n';
  for (auto &[x, y] : ans)
    cout << x << ' ' << y << '\n';
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
  }
  return 0;
}
