#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll l, r;
  cin >> l >> r;
  string s = to_string (l);
  string t = to_string (r - l);
  sort (s.begin(), s.end() );
  sort (t.begin(), t.end() );
  cout << (s == t ? "YES" : "NO");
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
