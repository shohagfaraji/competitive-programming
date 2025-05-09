#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, x = 0, i;
  cin >> n;
  vector<int> a (n + 1, -1);
  for (i = 0; i < n; i++) cin >> a[i];
  for (i = n - 1 ; i >= 0 ; i--) {
    if (a[i] < a[i + 1]) x = 1;
    else if (a[i] > a[i + 1] && x) break;
  }
  cout << i + 1 << '\n';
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
