#include<bits/stdc++.h>
#define ll long long
using namespace std;

void bfs (ll n, vector<vector<ll>> &adj, vector<ll> &deg, ll &ans) {
  queue<ll> q;
  bool f = true;
  while (f) {
    f = false;
    for (ll i = 1 ; i <= n ; i++) {
      if (deg[i] == 1) {
        deg[i]--;
        q.push (i);
      }
    }
    if (!q.empty() ) ans++;
    while (!q.empty() ) {
      ll t = q.front();
      q.pop();
      for (ll i = 0 ; i < adj[t].size() ; i++) {
        deg[adj[t][i]]--;
        if (deg[adj[t][i]] == 1) f = true;
      }
    }
  }
}

void Solve() {
  ll n, m;
  cin >> n >> m;
  vector<vector<ll>> adj (n + 1);
  vector<ll> deg (n + 1);
  for (ll i = 0 ; i < m ; i++) {
    ll u, v;
    cin >> u >> v;
    adj[u].push_back (v);
    adj[v].push_back (u);
  }
  for (ll i = 1 ; i <= n ; i++) {
    deg[i] = adj[i].size();
  }
  ll ans = 0;
  bfs (n, adj, deg, ans);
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
