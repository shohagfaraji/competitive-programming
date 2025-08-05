#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  string s, t;
  cin >> n >> m >> s >> t;
  if (n > m + 1) {
    cout << "NO";
    return;
  }
  if (count (s.begin(), s.end(), '*') == 0) {
    if (n != m) {
      cout << "NO";
      return;
    }
  }
  int i = 0;
  while (i < n && s[i] != '*') {
    if (s[i] == t[i]) {
      s[i] = '*';
    } else {
      cout << "NO";
      return;
    }
    i++;
  }
  i = n - 1;
  int j = m - 1;
  while (i >= 0 && s[i] != '*') {
    if (s[i] == t[j]) {
      s[i] = '*';
    } else {
      cout << "NO";
      return;
    }
    i--;
    j--;
  }
  if (n == count (s.begin(), s.end(), '*') ) {
    cout << "YES";
  } else {
    cout << "NO";
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
