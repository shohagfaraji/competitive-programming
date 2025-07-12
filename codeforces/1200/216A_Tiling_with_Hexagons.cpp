#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int a, b, c;
  cin >> a >> b >> c;
  int ans = (a * b * c);
  ans -= (a - 1) * (b - 1) * (c - 1);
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
