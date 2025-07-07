#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k, d;
  cin >> n >> k >> d;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  map<int, int> m;
  for (int i = 0 ; i < d ; i++)
    m[a[i]]++;
  int ans = m.size(), x;
  for (int i = d ; i < n ; i++) {
    m[a[i]]++;
    m[a[i - d]]--;
    if (m[a[i - d]] == 0)
      m.erase (a[i - d]);
    x = m.size();
    ans = min (ans, x);
  }
  cout << ans;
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
