#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  vector<ll> a (n + 1, 0), pre (n + 1, 0), post (n + 1, 0);
  for (ll i = 1; i <= n; i++) cin >> a[i];
  for (ll i = 1; i <= n; i++) {
    if (a[i] >= i - 1) pre[i] = 1;
    else break;
  }
  for (ll i = n, j = 0; i >= 1; i--, j++) {
    if (a[i] >= j) post[i] = 1;
    else break;
  }
  bool ok = 0;
  for (ll i = 1; i <= n; i++)
    ok |= pre[i] & post[i];
  cout << (ok ? "Yes" : "No");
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
