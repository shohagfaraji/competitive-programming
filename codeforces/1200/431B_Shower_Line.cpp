#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  vector<array<int, 5>> g (5);
  for (int i = 0 ; i < 5 ; i++) {
    for (int j = 0 ; j < 5 ; j++) {
      cin >> g[i][j];
    }
  }
  vector<int> a = {0, 1, 2, 3, 4};
  ll mx = 0;
  do {
    ll y = 0;
    y += g[a[0]][a[1]] + g[a[1]][a[0]];
    y += g[a[1]][a[2]] + g[a[2]][a[1]];
    y += (g[a[2]][a[3]] + g[a[3]][a[2]]) << 1;
    y += (g[a[3]][a[4]] + g[a[4]][a[3]]) << 1;
    mx = max (mx, y);
  } while (next_permutation (a.begin(), a.end()));
  cout << mx;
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
