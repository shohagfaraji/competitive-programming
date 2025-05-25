#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  auto it = lower_bound (a.begin(), a.end(), 0);
  int idx = it - a.begin();
  vector<int> p;
  for (int i = n - 1 ; i >= idx ; i -= k)
    p.emplace_back (a[i]);
  for (int i = 0 ; i < idx ; i += k)
    p.emplace_back (-a[i]);
  sort (p.begin(), p.end() );
  ll ans = 0;
  for (int i = 0 ; i + 1 < p.size() ; i++)
    ans += (p[i] << 1ll);
  cout << ans + p.back();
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
