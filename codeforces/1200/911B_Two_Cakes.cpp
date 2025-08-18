#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, a, b;
  cin >> n >> a >> b;
  int ans = 0;
  for (int i = 1 ; i < n ; i++) {
    int x = a / i;
    int y = b / (n - i);
    ans = max (ans, min (x, y) );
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
