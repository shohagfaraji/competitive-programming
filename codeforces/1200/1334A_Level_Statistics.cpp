#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  bool f = false;
  int pp = 0, pc = 0;
  while (n--) {
    int p, c;
    cin >> p >> c;
    f |= (p < pp || c < pc);
    f |= (c - pc > p - pp);
    pp = p, pc = c;
  }
  if (!f) {
    cout << "YES";
  } else {
    cout << "NO";
  }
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
