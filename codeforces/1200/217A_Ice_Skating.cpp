#include<bits/stdc++.h>
using namespace std;

vector<bool> vis (111);

void dfs (vector<int> &x, vector<int> &y, int v) {
  vis[v] = true;
  for (int i = 0 ; i < x.size() ; i++) {
    if (x[i] == x[v] || y[i] == y[v]) {
      if (!vis[i]) dfs (x, y, i);
    }
  }
}

void Solve() {
  int n;
  cin >> n;
  vector<int> x (n), y (n);
  for (int i = 0 ; i < n ; i++)
    cin >> x[i] >> y[i];
  int ans = 0;
  for (int i = 0 ; i < n ; i++) {
    if (!vis[i]) {
      dfs (x, y, i);
      ans++;
    }
  }
  cout << --ans;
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
