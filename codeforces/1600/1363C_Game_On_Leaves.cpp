#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, x;
  cin >> n >> x;
  vector<int> d (n + 1, 0);
  for (int i = 1 ; i < n ; i++) {
    int u, v;
    cin >> u >> v;
    d[u]++, d[v]++;
  }
  if (d[x] <= 1) {
    cout << "Ayush";
    return;
  }
  if (n & 1) {
    cout << "Ashish";
  } else {
    cout << "Ayush";
  }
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
