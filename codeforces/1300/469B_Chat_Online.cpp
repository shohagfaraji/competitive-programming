#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int p, q, l, r;
  cin >> p >> q >> l >> r;
  vector<int> mrk (10100, 0);
  for (int i = 0 ; i < p ; i++) {
    int a, b;
    cin >> a >> b;
    for (int j = a ; j <= b ; j++) {
      mrk[j] = 1;
    }
  }
  vector<int> c (q), d (q);
  for (int i = 0 ; i < q ; i++) {
    cin >> c[i] >> d[i];
  }
  int ans = 0;
  for (int i = l ; i <= r ; i++) {
    bool ok = false;
    for (int j = 0 ; j < q && !ok ; j++) {
      for (int k = c[j] ; k <= d[j] ; k++) {
        if (mrk[k + i]) {
          ans++;
          ok = true;
          break;
        }
      }
    }
  }
  cout << ans;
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
