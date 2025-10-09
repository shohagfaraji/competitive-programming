#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  for (int i = 0 ; i < n ; i++) {
    ll x, y;
    cin >> x >> y;
    if (x > 0 && y > 0) {
      cout << x + y << '\n';
    } else if (x < 0 && y < 0) {
      cout << abs (x) + abs (y) << '\n';
    } else {
      int c = max (abs (x), abs (y) );
      cout << c << '\n';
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
