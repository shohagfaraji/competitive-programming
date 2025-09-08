#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll mod = 998244353;

void Solve() {
  ll n;
  string s;
  cin >> n >> s;
  ll c = 0, d = 0, ans = 0;
  for (ll i = 1 ; i < n ; i++) {
    if (s[i] == s[0]) c++;
    else break;
  }
  c++;
  ans += c + 1;
  for (ll i = n - 2 ; i >= 0 ; i--) {
    if (s[i] == s[n - 1]) d++;
    else break;
  }
  d++;
  ans += d + 1;
  if (s[0] == s[n - 1]) {
    ans = (c * (d + 1) ) + d + 1;
  } else ans--;
  cout << ans % mod;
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
