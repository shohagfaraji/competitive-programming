#include<bits/stdc++.h>
#define ll long long
using namespace std;

vector<vector<ll>> v (30);
vector<vector<ll>> v1 (30, vector<ll> (30, 0) );
vector<bool> vis (30);

void bfs (ll n) {
  vis[n] = true;
  queue<ll> q;
  q.push (n);
  while (!q.empty() ) {
    ll u = q.front();
    q.pop();
    for (auto i : v[u]) {
      if (!vis[i]) {
        vis[i] = true;
        q.push (i);
      }
    }
  }
}

void Solve() {
  ll n, cnt = 0;
  cin >> n;
  while (n--) {
    string s;
    cin >> s;
    for (ll i = 0 ; i < s.size() ; i++) {
      ll c = s[i] - 'a';
      for (ll j = 0 ; j < s.size() ; j++) {
        ll d = s[j] - 'a';
        if (v1[c][d] == 0) {
          v[c].push_back (d);
          v1[c][d] = 1;
        }
      }
    }
  }
  for (ll i = 0 ; i < 26 ; i++) {
    if (v[i].empty() ) continue;
    if (!vis[i]) {
      cnt++;
      bfs (i);
    }
  }
  cout << cnt;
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
