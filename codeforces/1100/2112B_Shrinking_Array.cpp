#include<bits/stdc++.h>
using namespace std;

bool f (vector<int> &a, int i) {
  return (a[i - 1] < a[i] && a[i] > a[i + 1]) ||
         (a[i - 1] > a[i] && a[i] < a[i + 1]);
}

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  for (int i = 1 ; i < n ; i++) {
    if (abs (a[i - 1] - a[i]) <= 1) {
      cout << 0;
      return;
    }
  }
  for (int i = 1 ; i + 1 < n ; i++) {
    if (f (a, i) ) {
      cout << 1;
      return;
    }
  }
  cout << -1;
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
