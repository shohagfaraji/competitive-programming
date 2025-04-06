#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a = {4, 1, 3, 2, 0, 5};
  int ans = 0;
  for (int i = 0 ; i < 6 ; i++) {
    ans |= ( ( (n >> i) & 1) == 1) * (1 << a[i]);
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

