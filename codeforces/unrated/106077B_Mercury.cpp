#include<bits/stdc++.h>
using namespace std;

bool comp (const string &a, int &n, const string &b) {
  int m = b.size();
  for (int i = 0 ; i < n ; i++) {
    int ti = i, j = 0;
    while (ti < n && j < m) {
      if (a[ti] == b[j]) {
        ti++, j++;
      } else break;
    }
    if (j == m)
      return true;
  }
  return false;
}

void Solve() {
  string s;
  int n;
  cin >> s >> n;
  vector<string> a (n);
  for (string &i : a) cin >> i;
  vector<string> cc (26);
  cc[0] = s;
  int m = s.size();
  for (int i = 1 ; i < 26 ; i++) {
    cc[i] = cc[i - 1];
    for (int j = 0 ; j < s.size() ; j++) {
      cc[i][j] = cc[i][j] + 1;
      if (cc[i][j] > 'z')
        cc[i][j] = 'a';
    }
  }
  vector<string> ans;
  for (int i = 0 ; i < 26 ; i++) {
    int match = 0;
    for (int j = 0 ; j < n ; j++) {
      match += comp (cc[i], m, a[j]);
    }
    if (match == n) {
      cout << cc[i];
      return;
    }
  }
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
