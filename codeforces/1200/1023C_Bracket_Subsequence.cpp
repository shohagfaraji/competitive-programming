#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  string s;
  cin >> n >> m >> s;
  int o = 0, c = 0;
  for (char &ch : s) {
    if (ch == '(') {
      o += 2;
      cout << '(';
    } else {
      c++;
      cout << ')';
    }
    if (o == m)
      break;
  }
  for (int i = 0 ; i < (m >> 1) - c ; i++)
    cout << ')';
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
