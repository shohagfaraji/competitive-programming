#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, a, b, c;
  string s;
  cin >> n >> a >> b >> c >> s;
  string t = string (n, '.');
  int x = 0;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == 'R' && b) {
      t[i] = 'P';
      b--, x++;
    }
    if (s[i] == 'P' && c) {
      t[i] = 'S';
      c--, x++;
    }
    if (s[i] == 'S' && a) {
      t[i] = 'R';
      a--, x++;
    }
  }
  for (int i = 0 ; i < n ; i++) {
    if (t[i] != '.') continue;
    if (a) {
      t[i] = 'R';
      a--;
    } else if (b) {
      t[i] = 'P';
      b--;
    } else {
      t[i] = 'S';
      c--;
    }
  }
  if ( (x << 1) >= n) {
    cout << "YES" << '\n';
    cout << t;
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
