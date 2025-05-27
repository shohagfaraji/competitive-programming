#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a;
  for (int i = 1 ; i <= n ; i++) {
    for (int j = 1 ; j <= m ; j++) {
      int mx = abs(i-1) + abs(j-1);
      mx = max(mx, abs(i-n) + abs(j-1));
      mx = max(mx, abs(i-1) + abs(j-m));
      mx = max(mx, abs(i-n) + abs(j-m));
      a.emplace_back(mx);
    }
  }
  sort(a.begin(), a.end());
  for(int &i : a)
    cout << i << ' ';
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
