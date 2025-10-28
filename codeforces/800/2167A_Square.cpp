#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int a, b, c, d;
  cin >> a >> b >> c >> d;
  bool f = (a == b && b == c && c == d && a == d);
  cout << (f ? "YES" : "NO");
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
