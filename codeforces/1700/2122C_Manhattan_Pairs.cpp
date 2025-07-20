#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> x (n), y (n);
  for (int i = 0 ; i < n ; i++) {
    cin >> x[i] >> y[i];
  }
  vector<int> ordr (n);
  iota (ordr.begin(), ordr.end(), 0);
  sort (ordr.begin(), ordr.end(), [&] (int i, int j) {
    return x[i] < x[j];
  });
  sort (ordr.begin(), ordr.begin() + (n >> 1), [&] (int i, int j) {
    return y[i] < y[j];
  });
  sort (ordr.begin() + (n >> 1), ordr.end(), [&] (int i, int j) {
    return y[i] < y[j];
  });
  for (int i = 0 ; i < (n >> 1) ; i++)
    cout << ++ordr[i] << ' ' << ++ordr[n - i - 1] << '\n';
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
