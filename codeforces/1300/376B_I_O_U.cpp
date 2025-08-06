#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> val (n + 1, 0);
  for (int i = 0 ; i < m ; i++) {
    int a, b, c;
    cin >> a >> b >> c;
    val[a] += c;
    val[b] -= c;
  }
  int ans = 0;
  for (int i = 1 ; i <= n ; i++)
    ans += abs (val[i]);
  cout << (ans >> 1);
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
