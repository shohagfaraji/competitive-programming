#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, x, y;
  cin >> n >> y >> x;
  y--, x--;
  vector<int> a (n, 1);
  for (int i = x - 1 ; i >= 0 ; i--)
    if ( (x - i) % 2 == 1) a[i] = -1;
  for (int i = y + 1; i < n; i++)
    if ( (i - y) % 2 == 1) a[i] = -1;
  for (int &i : a) cout << i << ' ';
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
