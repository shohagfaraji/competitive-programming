#include<bits/stdc++.h>
using namespace std;

vector<int> f (string &s, int &n) {
  vector<int> a;
  for (int i = 1 ; i < n ; i++) {
    if (s[i - 1] != s[i])
      a.emplace_back (i);
  }
  return a;
}

void Solve() {
  int n;
  string s, t;
  cin >> n >> s >> t;
  vector<int> as = f (s, n);
  vector<int> at = f (t, n);
  if (s.back() != t.back() )
    as.emplace_back (n);
  int m = as.size() + at.size();
  cout << m << '\n';
  for (int &i : as)
    cout << i << ' ';
  reverse (at.begin(), at.end() );
  for (int &i : at)
    cout << i << ' ';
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
