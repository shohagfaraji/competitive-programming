#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int ans = 0;
  for (int a = 1 ; a <= n ; a++) {
    for (int b = a ; b <= n ; b++) {
      int csq = (a * a) + (b * b);
      int c = sqrt (csq);
      if (c <= n) {
        ans += (c * c) == csq;
      } else break;
    }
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
