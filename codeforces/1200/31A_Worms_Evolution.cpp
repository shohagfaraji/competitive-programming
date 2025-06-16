#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  for (int i = 0 ; i < n ; i++) {
    for (int j = 0 ; j < n ; j++) {
      for (int k = 0 ; k < n ; k++) {
        if (i != j && j != k && a[i] == a[j] + a[k]) {
          cout << i + 1 << " " << j + 1 << " " << k + 1;
          return;
        }
      }
    }
  }
  cout << -1;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
