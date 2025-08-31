#include<bits/stdc++.h>
#define ll long long
using namespace std;

vector<vector<int>> g(26);
vector<int> ans, vis(26), vis2(26);
bool ck;

void dfs(int u) {
  vis[u] = 1;
  for (int x : g[u]) {
    if (vis[x] == 1) {
      ck = 1;
    } else if (vis[x] == 0) {
      dfs(x);
    }
  }
  vis[u] = 2;
}

void f(int u) {
  vis2[u] = 1;
  for (int x : g[u]) {
    if (!vis2[x]) {
      f(x);
    }
  }
  ans.push_back(u);
}

void Solve() {
  int n;
  cin >> n;
  vector<string> s(n);
  for (string &e : s) cin >> e;

  for (int i = 0 ; i < n - 1 ; i++) {
    ll mn = min(s[i].size(), s[i + 1].size());
    for (int j = 0 ; j < mn ; j++) {
      if (s[i][j] != s[i + 1][j]) {
        g[s[i][j] - 'a'].push_back(s[i + 1][j] - 'a');
        break;
      }
      if (j == mn - 1 && s[i].size() > s[i + 1].size()) {
        cout << "Impossible";
        return;
      }
    }
  }

  for (int i = 0 ; i < 26 ; i++) {
    if (vis[i] == 0) dfs(i);
  }
  if (ck) {
    cout << "Impossible";
    return;
  }

  for (int i = 0 ; i < 26 ; i++) {
    if (!vis2[i]) f(i);
  }
  for (int i = 25 ; i >= 0 ; i--) {
    cout << char(ans[i] + 'a');
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
