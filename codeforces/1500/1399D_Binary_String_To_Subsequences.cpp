#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  vector<int> ans (n);
  vector<int> p0, p1;
  for (int i = 0 ; i < n ; i++) {
    int np = p0.size() + p1.size();
    if (s[i] == '0') {
      if (p1.empty() ) {
        p0.emplace_back (np);
      } else {
        np = p1.back();
        p1.pop_back();
        p0.emplace_back (np);
      }
    } else {
      if (p0.empty() ) {
        p1.emplace_back (np);
      } else {
        np = p0.back();
        p0.pop_back();
        p1.emplace_back (np);
      }
    }
    ans[i] = np;
  }
  cout << p0.size() + p1.size() << '\n';
  for (int &i : ans) cout << ++i << ' ';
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
