#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int h = (s[0] - '0') * 10 + (s[1] - '0');
  int m = (s[3] - '0') * 10 + (s[4] - '0');
  cout << fixed << setprecision (10);
  cout << fmod (0.5 * m + 30 * h, 360.0) << " " << fmod (6 * m, 360.0);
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
