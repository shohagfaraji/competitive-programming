#include<bits/stdc++.h>
using namespace std;

int gcd (int x, int y) {
  return y == 0 ? x : gcd (y, x % y);
}

int lcm (int a, int b) {
  return (a / gcd (a, b) ) * b;
}

void Solve() {
  int n;
  cin >> n;
  vector<int> b (n);
  for (int &i : b) cin >> i;
  int g = 0, l = 1;
  for (int i = n - 1 ; i >= 0 ; i--) {
    g = gcd (g, b[i]);
    l = lcm (l, b[i] / g);
  }
  cout << l;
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