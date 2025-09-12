#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int h1, a1, c1, h2, a2;
  cin >> h1 >> a1 >> c1 >> h2 >> a2;
  vector<string> v;
  while (true) {
    if (h1 - a2 <= 0) {
      if (h2 - a1 <= 0) {
        v.push_back ("STRIKE");
        h2 -= a1;
        break;
      } else {
        h1 += c1;
        v.push_back ("HEAL");
        h1 -= a2;
      }
    } else {
      v.push_back ("STRIKE");
      h2 -= a1;
      h1 -= a2;
    }
    if (h2 <= 0) break;
  }
  cout << v.size() << '\n';
  for (string &s : v)
    cout << s << '\n';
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
