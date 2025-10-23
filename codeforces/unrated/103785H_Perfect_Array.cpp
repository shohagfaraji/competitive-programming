#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  vector<ll> v (n);
  for (ll &e : v) cin >> e;
  vector<ll> ans;
  for (int i = 0 ; i < n ; i++) {
    if (ans.size() + 1 < v[i]) {
      cout << "NO\n";
      return;
    }
    ans.insert (ans.begin() + (v[i] - 1), v[i]);
  }
  cout << "YES\n";
  for (ll &e : ans)
    cout << e << ' ';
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
