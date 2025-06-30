#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n), b (n);
  for (int &i : a) cin >> i;
  vector<pair<int, int>> c (n);
  for (int i = 0 ; i < n ; i++) {
    cin >> b[i];
    c[i].ff = a[i] - b[i];
    c[i].ss = i;
  }
  sort (c.begin(), c.end() );
  int i = 0, ans = 0;
  while (i < k) {
    ans += a[c[i].ss];
    a[c[i].ss] = 0;
    i++;
  }
  for (int i = 0 ; i < n ; i++) {
    if (a[i]) ans += min (a[i], b[i]);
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
