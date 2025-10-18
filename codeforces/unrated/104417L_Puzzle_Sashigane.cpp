#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, x, y;
  cin >> n >> x >> y;
  cout << "YES\n" << n - 1 << '\n';
  int a = 1, b = n, c = 1, d = n;
  while (--n) {
    int e = 1, f = a, g = 1, h = c;
    a + b > (x << 1) ? (e = -1, f = b--) : a++;
    c + d > (y << 1) ? (g = -1, h = d--) : c++;
    cout << f << ' ' << h << ' ';
    cout << e * n << ' ' << g * n << '\n';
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
