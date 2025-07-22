#include<bits/stdc++.h>
using namespace std;

int f (int l, int r, char c, string &s) {
  if (l == r) return (s[l] != c);
  int m = l + ( (r - l) >> 1);
  int lft = f (l, m, c + 1, s);
  for (int i = m + 1 ; i <= r ; i++)
    lft += (s[i] != c);
  int rght = f (m + 1, r, c + 1, s);
  for (int i = l ; i <= m ; i++)
    rght += (s[i] != c);
  return min (lft, rght);
}

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  int l = 0, r = n - 1;
  char c = 'a';
  cout << f (l, r, c, s);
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
