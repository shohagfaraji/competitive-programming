#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool Check (int x, const vector<pair<int, int>> &p) {
  int cntx = 0;
  map<int, int> freq;
  for (auto [a, b] : p) {
    if (a == x || b == x) cntx++;
    else {
      freq[a]++;
      freq[b]++;
    }
  }
  if (cntx == (int) p.size() )
    return true;
  int rem = p.size() - cntx;
  for (auto &[y, c] : freq)
    if (c == rem)
      return true;
  return false;
}

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<pair<int, int>> p (m);
  for (int i = 0; i < m; i++)
    cin >> p[i].first >> p[i].second;
  if (m == 1 || Check (p[0].first, p) || Check (p[0].second, p) ) cout << "YES";
  else cout << "NO";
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
