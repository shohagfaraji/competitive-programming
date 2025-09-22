#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, s, d;
  cin >> n >> s >> d;
  map<ll, vector<ll>> t;
  for (int i = 1; i < n; i++) {
    int x, y;
    cin >> x >> y;
    t[x].push_back (y);
    t[y].push_back (x);
  }
  for (auto it : t[d]) {
    if (it == s) {
      cout << "YES";
      return;
    }
  }
  cout << "NO";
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
