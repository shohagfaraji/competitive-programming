#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int a, b, x;
  cin >> a >> b >> x;
  string s = "";
  int p = (a >= b);
  while (x >= 1) {
    if (p) {
      s += "0";
      a--;
    } else {
      s += "1";
      b--;
    }
    x--;
    p = 1 - p;
  }
  if (p) {
    s += string (b, '1');
    s += string (a, '0');
  } else {
    s += string (a, '0');
    s += string (b, '1');
  }
  cout << s;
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
