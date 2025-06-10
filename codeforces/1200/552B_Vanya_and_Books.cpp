#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int i = 9;
  long long ans = 0;
  while (n > 0) {
    ans += n;
    n -= i;
    i *= 10;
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
