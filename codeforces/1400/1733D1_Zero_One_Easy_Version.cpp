#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, x, y;
  cin >> n >> x >> y;
  string s, t;
  cin >> s >> t;
  int c = 0;
  for (int i = 0 ; i < n ; i++)
    c += (s[i] != t[i]);
  if (c & 1) {
    cout << -1;
    return;
  }
  if (c == 2) {
    for (int i = 0 ; i < n ; i++) {
      if (s[i] != t[i]) {
        if (s[i + 1] != t[i + 1]) {
          if ( (y << 1) < x) {
            cout << (y << 1);
          } else {
            cout << x;
          }
        } else {
          cout << y;
        }
        break;
      }
    }
  } else {
    cout << (c / 2 * y);
  }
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
