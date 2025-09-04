#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  ll s = (n * (n + 1)) >> 1;
  cout << (s & 1) << '\n';
  ll x = s >> 1;
  vector<int> ans;
  while (n > 0 && x) {
    if (x >= n) {
      ans.push_back (n);
      x -= n;
    }
    n--;
  }
  cout << ans.size() << ' ';
  for (int e : ans)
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
