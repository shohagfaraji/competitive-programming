#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a (m);
  for (int &i : a) cin >> i;
  for (int i = 1 ; i < m ; i++) {
    if (a[i - 1] >= a[i]) {
      cout << 1;
      return;
    }
  }
  cout << (n - a[m - 1] + 1);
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
