#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  int ans = 0;
  for (int i = 1 ; i < n ; i++) {
    if (a[i - 1] - a[i] >= 0) {
      ans += a[i - 1] - a[i] + 1;
      a[i] += a[i - 1] - a[i] + 1;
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

