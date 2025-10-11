#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k, x;
  cin >> n >> k;
  int ans = 0;
  vector<int> a(31);
  for (int i = 1; i <= k; i++) {
    cin >> a[i];
    ans += a[i] * pow (2, k - i);
  }
  cout << ans + n;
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
