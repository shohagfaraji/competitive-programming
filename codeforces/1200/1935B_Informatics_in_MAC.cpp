#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  vector<int> p (n), s (n);
  iota (p.begin(), p.end(), 0);
  set<int> ps (p.begin(), p.end() );
  set<int> ss (p.begin(), p.end() );
  for (int i = 0 ; i < n ; i++) {
    ps.erase (a[i]);
    p[i] = *ps.begin();
    ss.erase (a[n - i - 1]);
    s[n - i - 1] = *ss.begin();
  }
  for (int i = 1 ; i < n ; i++) {
    if (p[i - 1] == s[i]) {
      cout << 2 << '\n';
      cout << 1 << ' ' << i << '\n';
      cout << ++i << ' ' << n << '\n';
      return;
    }
  }
  cout << -1 << '\n';
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
  }
  return 0;
}
