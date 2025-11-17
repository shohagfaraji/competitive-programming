#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  ll ans = 0, mx = 0;
  for (int i = 0 ; i < n ; i++) {
    ans += max (a[i], a[ (i + 1) % n]);
    mx = max (mx, 1ll * a[i]);
  }
  cout << ans - mx;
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
