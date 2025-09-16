#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  ll ans = 0, s = 0, x;
  map<ll, int> mp;
  mp[0] = 1;
  for (int i = 1 ; i <= n ; i++) {
    cin >> x;
    s += x;
    if (mp.count (s) ) {
      ans++;
      s = x;
      mp.clear();
      mp[0] = 1;
    }
    mp[s] = 1;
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
