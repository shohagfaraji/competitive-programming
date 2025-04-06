#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int h, w;
  cin >> h >> w;
  vector<string> s (h);
  for (string &i : s) cin >> i;
  int berries = 0, i = 0, j = 0;
  while (i < h && j < w) {
    berries += (s[i][j] == '*');
    if (i == h - 1) {
      j++;
    } else if (j == w - 1) {
      i++;
    } else {
      if (s[i + 1][j] == '*') i++;
      else j++;
    }
  }
  cout << berries;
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

