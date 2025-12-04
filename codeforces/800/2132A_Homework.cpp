#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int a, b;
  string s, ss, ord;
  cin >> a >> s >> b >> ss >> ord;
  reverse (ss.begin(), ss.end() );
  for (char c : ord) {
    if (c == 'V') {
      s = ss.back() + s;
      ss.pop_back();
    }
    else {
      s += ss.back();
      ss.pop_back();
    }
  }
  cout << s;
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
