#include<bits/stdc++.h>
using namespace std;

void change (string &t) {
  for (char &c : t) {
    if (c == '0') {
      c = 'o';
    } else if (c == '1') {
      c = 'l';
    } else if (c < 'a')
      c += 32;
    if (c == 'i') {
      c = 'l';
    }
  }
}

void Solve() {
  int n;
  string s;
  cin >> s >> n;
  change (s);
  bool f = false;
  vector<string> a (n);
  for (string &i : a) {
    cin >> i;
    change (i);
    f |= (i == s);
  }
  cout << (!f ? "YES" : "NO");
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
