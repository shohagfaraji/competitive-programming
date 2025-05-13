#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m, L;
  cin >> n >> m >> L;
  vector<array<int, 3>> pos;
  pos.push_back ({1, 1, 0});
  pos.push_back ({L, 1, 0});
  for (int i = 0 ; i < n ; i++) {
    int l, r;
    cin >> l >> r;
    pos.push_back ({l - 1, 1, 0});
    pos.push_back ({r + 1, r - l + 2, 0});
  }
  for (int i = 0 ; i < m ; i++) {
    int x, v;
    cin >> x >> v;
    pos.push_back ({x, 1, v});
  }
  sort (pos.begin(), pos.end(), [] (auto a, auto b) {
    return a[0] < b[0] || (a[0] == b[0] && a[1] > b[1]);
  });
  priority_queue<int> pq;
  int pw = 1;
  for (auto &[x, l, v] : pos) {
    if (v) pq.push (v);
    while (!pq.empty() && l > pw) {
      pw += pq.top();
      pq.pop();
    }
    if (l > pw) {
      cout << -1;
      return;
    }
  }
  cout << m - (int) pq.size();
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
