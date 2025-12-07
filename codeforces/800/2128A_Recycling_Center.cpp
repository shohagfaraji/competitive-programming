#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, c;
  cin >> n >> c;
  vector<ll> a (n);
  for (ll &x : a) cin >> x;
  multiset<ll> s;
  for (ll &x : a) s.insert (x);
  while (!s.empty() && *s.begin() <= c) {
    auto it = s.upper_bound (c);
    it--;
    s.erase (it);
    c = c >> 1;
  }
  cout << s.size();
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
