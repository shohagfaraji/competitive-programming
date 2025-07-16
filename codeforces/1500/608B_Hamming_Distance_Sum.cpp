#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s, t;
  cin >> s >> t;
  int n = s.size();
  int m = t.size();
  vector<ll> T (m);
  for (int i = 0 ; i < m ; i++)
    T[i] = (t[i] == '1');
  partial_sum (T.begin(), T.end(), T.begin() );
  ll ans = 0;
  for (int i = 0 ; i < n ; i++) {
    ll x = T[m - (n - i)];
    if (i) x -= T[i - 1];
    if (s[i] == '1') {
      ans += (m - n + 1) - x;
    } else {
      ans += x;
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
