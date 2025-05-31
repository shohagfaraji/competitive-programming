#include<bits/stdc++.h>
#define ll long long
using namespace std;

void f (vector<int> &a, vector<bool> &c, int &n) {
  for (int i = 1 ; i <= n ; i++)
    c[i] = false;
  int mx = 0;
  for (int i = 1 ; i <= n ; i++) {
    if (c[a[i]])
      mx = max (mx, a[i]);
    c[a[i]] = true;
    a[i] = mx;
  }
}

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n + 1);
  ll ans = 0;
  for (int i = 1 ; i <= n ; i++) {
    cin >> a[i];
    ans += a[i];
  }
  vector<bool> c (n + 1);
  f (a, c, n);
  for (int i = 1 ; i <= n ; i++)
    ans += a[i];
  f (a, c, n);
  for (int i = 1 ; i <= n ; i++)
    ans += (n - i + 1) * 1ll * a[i];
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
