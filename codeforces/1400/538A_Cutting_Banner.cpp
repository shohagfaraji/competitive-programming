#include<bits/stdc++.h>
using namespace std;

string cf = "CODEFORCES";

void Solve() {
  string s;
  cin >> s;
  int n = s.size();
  int i = 0, j = 0;
  while (i < n) {
    if (s[i] == cf[j]) {
      s[i] = cf[j] = '.';
    } else break;
    j++;
    i++;
  }
  i = n - 1, j = 9;
  while (i) {
    if (s[i] == cf[j]) {
      s[i] = cf[j] = '.';
    } else break;
    i--;
    j--;
  }
  if (cf != "..........") {
    cout << "NO";
    return;
  }
  int cnt = 0;
  for (int i = 1 ; i < n ; i++) {
    cnt += (s[i - 1] == '.' && s[i] != '.');
    cnt += (s[i - 1] != '.' && s[i] == '.');
    if (cnt > 2) {
      cout << "NO";
      return;
    }
  }
  cout << "YES";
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
