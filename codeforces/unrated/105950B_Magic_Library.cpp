#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  vector<char> suf (n + 1);
  vector<int> pos (n + 1, 0);
  pos[n] = n;
  suf[n] = 'z' + 1;
  for (int i = n - 1 ; i >= 0 ; i--) {
    if (s[i] < suf[i + 1]) {
      suf[i] = s[i];
      pos[i] = i;
    } else {
      suf[i] = suf[i + 1];
      pos[i] = pos[i + 1];
    }
  }
  for (int i = 0 ; i < n ; i++) {
    if (s[i] > suf[i + 1]) {
      swap (s[i], s[pos[i + 1]]);
      break;
    }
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
