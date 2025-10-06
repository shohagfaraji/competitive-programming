#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> p (n + 1, 0);
  for (int i = 1 ; i <= n ; i++) {
    char c; cin >> c;
    int x = (c == 'a' ? 1 : -1);
    p[i] = p[i - 1] + x;
  }
  int k = p[n];
  if (k == 0) {
    cout << 0;
    return;
  }
  map<int, int> mp;
  mp[0] = 0;
  int ans = n;
  for (int i = 1 ; i <= n ; i++) {
    if (mp.find (p[i] - k) != mp.end() )
      ans = min (ans, i - mp[p[i] - k]);
    mp[p[i]] = i;
  }
  cout << (ans == n ? -1 : ans);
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
