#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int a, x, y;
  cin >> a >> x >> y;
  int d1a = abs (a - x);
  int d2a = abs (a - y);
  for (int b = 1 ; b <= 100 ; b++) {
    int d1b = abs (b - x);
    int d2b = abs (b - y);
    if ( (d1a + d2a) > (d1b + d2b) ) {
      cout << "YES";
      return;
    }
  }
  cout << "NO";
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
