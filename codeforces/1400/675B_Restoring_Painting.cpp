#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, a, b, c, d;
  cin >> n >> a >> b >> c >> d;
  vector<ll> s = {a + b, b + d, c + d, a + c};
  sort (s.begin(), s.end() );
  ll ans = (n - (s[3] - s[0]) ) * n;
  cout << max (0ll, ans);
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
