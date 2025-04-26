#include<bits/stdc++.h>
using namespace std;

void dfs (string p, map<string, vector<string>>&m, map<string, bool>&vis, int &dpth, int &ans) {
  dpth++;
  vis[p] = true;
  ans = max (ans, dpth);
  for (string &j : m[p]) {
    if (!vis[j]) {
      dfs (j, m, vis, dpth, ans);
      dpth--;
    }
  }
}

void Solve() {
  int n;
  cin >> n;
  map<string, bool> vis;
  map<string, vector<string>> m;
  while (n--) {
    string a, b, c;
    cin >> a >> b >> c;
    transform (a.begin(), a.end(), a.begin(), ::tolower);
    transform (c.begin(), c.end(), c.begin(), ::tolower);
    m[a].push_back (c);
    m[c].push_back (a);
    vis[a] = false;
    vis[c] = false;
  }
  int dpth = 0, ans = 0;
  string p = "polycarp";
  dfs (p, m, vis, dpth, ans);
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

