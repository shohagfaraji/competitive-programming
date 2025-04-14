#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, m, k;
  cin >> n >> m >> k;
  ll nm = (n * m);
  vector<deque<ll>> a (n);
  ll c = 1;
  for (int i = 0 ; i < n ; i++) {
    for (int j = 0 ; j < m ; j++) {
      a[i].push_back (c++);
      if (c == k + 1) c = 1;
    }
  }
  if (m % k == 0) {
    for (int i = 1 ; i < n ; i += 2) {
      ll v = a[i].front();
      a[i].pop_front();
      a[i].push_back (v);
    }
  }
  for (deque<ll> &i : a) {
    for (ll &j : i) {
      cout << j << ' ';
    }
    cout << '\n';
  }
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
