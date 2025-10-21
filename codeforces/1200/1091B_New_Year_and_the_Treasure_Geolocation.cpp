#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> x (n), y (n), a (n), b (n);
  for (int i = 0; i < n; i++)
    cin >> x[i] >> y[i];
  for (int i = 0; i < n; i++)
    cin >> a[i] >> b[i];
  map<pair<int, int>, int> mp;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      mp[ {x[i] + a[j], y[i] + b[j]}]++;
    }
  }
  for (auto &it : mp) {
    if (it.second == n) {
      cout << it.first.first << ' ' << it.first.second;
      return;
    }
  }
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
