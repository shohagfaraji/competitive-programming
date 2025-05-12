#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n);
  for (int &x : a) cin >> x;
  sort (a.begin(), a.end() );
  int ans = 0, m = n - 2 * k;
  for (int i = 0 ; i < m ; i++)
    ans += a[i];
  for (int i = 0 ; i < k ; i++)
    ans += a[m + i] / a[n - k + i];
  cout << ans;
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

