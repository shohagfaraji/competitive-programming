#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, h;
  cin >> n >> h;
  cout << fixed << setprecision (10);
  long double need = ((long double) h / 2.0) / n, nw = 0;
  for (int i = 1 ; i < n ; i++) {
    long double l = nw, r = h;
    for (int t = 0 ; t < 120 ; t++) {
      long double m = (l + r) / 2;
      if ( (m / h) * m / 2 > i * need) r = m;
      else l = m;
    }
    cout << l << ' ';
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
