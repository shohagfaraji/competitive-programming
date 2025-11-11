#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool Comp (pair<int, int> &x, pair<int, int> &y) {
  if (x.first == y.first) return x.second < y.second;
  return x.first < y.first;
}

void Solve() {
  int n;
  cin >> n;
  vector<pair<int, int>> a (n);
  for (int i = 0; i < n; i++)
    cin >> a[i].first >> a[i].second;
  sort (a.begin(), a.end(), Comp);
  int cur = -1;
  for (int i = 0; i < n; i++) {
    if (a[i].second >= cur) cur = a[i].second;
    else cur = a[i].first;
  }
  cout << cur;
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
