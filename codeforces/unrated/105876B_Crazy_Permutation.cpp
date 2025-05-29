#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  if (n % 4 == 3) {
    cout << -1;
    return;
  }
  for (int i = 1 ; i <= n ; i++) {
    if (i % 4 == 3) {
      cout << (i + 1) << ' ';
      cout << i << ' ';
      i++;
    } else {
      cout << i << ' ';
    }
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
