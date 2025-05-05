#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  int mx = -1, mn = 1e9;
  for (int i = 0 ; i < n ; i++) {
    cin >> a[i];
    if (a[i] > mx) mx = a[i];
    if (a[i] < mn) mn = a[i];
  }
  if (mx != mn) {
    cout << "YES" << '\n';
    for (int i = 0 ; i < n ; i++) {
      if (mx ^ a[i]) {
        cout << 1 << ' ';
      } else {
        cout << 2 << ' ';
      }
    }
  } else {
    cout << "NO";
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
