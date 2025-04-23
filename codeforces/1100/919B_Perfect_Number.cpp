#include<bits/stdc++.h>
using namespace std;

int dSum (int n) {
  if (n <= 9) return n;
  return (n % 10) + dSum (n / 10);
}

void Solve() {
  int n;
  cin >> n;
  int ans = 0;
  while (n) {
    ans++;
    n -= (dSum (ans) == 10);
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
