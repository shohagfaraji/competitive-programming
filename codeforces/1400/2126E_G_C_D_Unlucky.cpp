#include<bits/stdc++.h>
using namespace std;

int gcd (int x, int y) {
  return y == 0 ? x : gcd (y, x % y);
}

void Solve() {
  int n;
  cin >> n;
  vector<int> p (n), s (n);
  for (int &i : p) cin >> i;
  for (int &i : s) cin >> i;
  if (p[n - 1] != s[0]) {
    cout << "NO";
    return;
  }
  for (int i = 1 ; i < n ; i++) {
    if (p[i - 1] % p[i]) {
      cout << "NO";
      return;
    }
  }
  for (int i = 1 ; i < n ; i++) {
    if (s[i] % s[i - 1]) {
      cout << "NO";
      return;
    }
  }
  for (int i = 0 ; i + 1 < n ; i++) {
    if (gcd (p[i], s[i + 1]) != s[0]) {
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
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
