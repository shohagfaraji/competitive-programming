#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  char ch;
  int r, p = 0, ans = 0;
  set<int> s;
  while (n--) {
    cin >> ch >> r;
    if (ch == '+') {
      s.insert (r);
      p++;
    } else {
      int e = s.size();
      s.insert (r);
      int f = s.size();
      if (e == f) {
        p--;
      } else {
        ans++;
      }
    }
    ans = max (ans, p);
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
