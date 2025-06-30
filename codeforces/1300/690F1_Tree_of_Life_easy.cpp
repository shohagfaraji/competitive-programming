#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> deg (n, 0);
  for (int i = 1 ; i < n ; i++) {
    int a, b; cin >> a >> b;
    deg[a - 1]++, deg[b - 1]++;
  }
  int ans = 0;
  for (int &i : deg) {
    ans += ( (i * (i - 1) ) >> 1);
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
