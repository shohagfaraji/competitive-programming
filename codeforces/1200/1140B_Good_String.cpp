#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  int l = 0, r = 0, i = 0, j = n - 1;
  while (i < n && s[i] != '>') l++, i++;
  while (j >= 0 && s[j] != '<') r++, j--;
  cout << min (l, r);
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
