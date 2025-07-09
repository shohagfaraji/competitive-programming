#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k;
  string s;
  cin >> n >> k >> s;
  for (int i = 1; i <= k; i++) {
    for (int j = 0; j < s.size(); j++) {
      if (s[j] == '.') {
        string l = s.substr (0, j);
        string r = s.substr (j + 1);
        s = l + r;
        break;
      }
    }
  }
  for (int i = 1 ; i <= n - s.size() ; i++)
    cout << '.';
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
