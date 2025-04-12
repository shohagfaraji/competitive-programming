#include<bits/stdc++.h>
#define ss second
#define ll long long
using namespace std;

ll f (ll x) {
  return (x * (x - 1) ) >> 1;
}

void Solve() {
  int n;
  cin >> n;
  map<int, int> mx, my;
  map<pair<int, int>, int> m;
  while (n--) {
    int x, y;
    cin >> x >> y;
    m[ {x, y}]++;
    mx[x]++, my[y]++;
  }
  ll ans = 0;
  for (auto &i : mx)
    ans += f (i.ss);
  for (auto &i : my)
    ans += f (i.ss);
  for (auto &i : m)
    ans -= f (i.ss);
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
