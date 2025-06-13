#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int n = s.size();
  vector<int> op, cl;
  int i = 0, j = n - 1;
  for ( ; i < j ; ) {
    while (i < n && s[i] == ')') i++;
    while (j >= 0 && s[j] == '(') j--;
    if (i < n && j >= 0 && i < j) {
      op.emplace_back (i++);
      cl.emplace_back (j--);
    }
  }
  n = op.size();
  cout << (n > 0) << '\n';
  if (n == 0) return;
  cout << (n << 1) << '\n';
  for (int i = 0 ; i < n ; i++)
    cout << op[i] + 1 << ' ';
  for (int i = n - 1 ; i >= 0 ; i--)
    cout << cl[i] + 1 << ' ';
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
