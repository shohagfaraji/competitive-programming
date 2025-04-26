#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> e (n);
  for (int &i : e) cin >> i;
  sort (e.begin(), e.end() );
  int ans = 0, x = 0;
  for (int i = 1 ; i <= n ; i++) {
    x++;
    if (x >= e[i-1]) {
      x -= e[i-1];
      ans++;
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
