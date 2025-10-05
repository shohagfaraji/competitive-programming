#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  bitset<65> b[n];
  for (int i = 0 ; i < n ; i++)
    b[i] = 0;
  for (int i = 0 ; i < n ; i++) {
    for (int j = 0 ; j < m ; j++) {
      ll x; cin >> x;
      b[i] |= x;
    }
  }
  for (int i = 0 ; i < 65 ; i++) {
    int c = 0;
    for (int j = 0 ; j < n ; j++) {
      c += (b[j][i]);
    }
    if (c == n) {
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
