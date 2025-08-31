#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int x, t, a, b, da, db;
  cin >> x >> t >> a >> b >> da >> db;
  map<int, bool> m1, m2;
  m1[0] = m2[0] = 1;
  for (int i = 0 ; i < t ; i++) {
    m1[a - i * da] = 1;
    m2[b - i * db] = 1;
  }
  for (int i = 0 ; i <= x ; i++) {
    if (m1[i] && m2[x - i]) {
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
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
