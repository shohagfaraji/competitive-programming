#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> v;
  map<int, int> mark;
  for (int i = 0 ; i < n ; i++) {
    int x;
    cin >> x;
    mark[x] = 1;
  }
  for (int i = 1 ; i <= m ; i++) {
    if (!mark[i]) {
      if (m < i) break;
      m -= i;
      v.push_back (i);
    }
  }
  cout << v.size() << '\n';
  for (int &i : v) cout << i << ' ';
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
