#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int k, a, b;
  string s;
  cin >> k >> a >> b >> s;
  int n = s.size();
  vector<array<int, 202>> f (202);
  f[0][0] = -1;
  for (int i = 1 ; i <= n ; i++) {
    for (int j = a ; j <= b ; j++) {
      if (i - j < 0) break;
      int x = i - j;
      for (int z = 0 ; z < k ; z++) {
        if (f[x][z])
          f[i][z + 1] = i - x;
      }
    }
  }
  if (f[n][k] == 0) {
    cout << "No solution";
    return;
  }
  function<void (int n, int k) > dfs = [&] (int n, int k)->void{
    if (n == 0) return;
    dfs (n - f[n][k], k - 1);
    for (int i = n - f[n][k] ; i < n ; i++)
      cout << s[i];
    cout << '\n';
  };
  dfs (n, k);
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
