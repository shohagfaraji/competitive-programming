#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int a, b;
  cin >> a >> b;
  if (a == b) {
    cout << 0;
    return;
  }
  vector<int> cA(3, 0), cB(3, 0);
  vector<int> m = {2, 3, 5};
  for (int i = 0 ; i < 3 ; i++) {
    while (a % m[i] == 0) {
      cA[i]++;
      a /= m[i];
    }
    while (b % m[i] == 0) {
      cB[i]++;
      b /= m[i];
    }
  }
  if (a != b) {
    cout << -1;
    return;
  }
  int ans = 0;
  for (int i = 0 ; i < 3 ; i++) {
    ans += abs (cA[i] - cB[i]);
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
