#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a(n);
  int c = 1;
  for(int i = 0 ; i < n ; i++) {
    cin >> a[i];
    c += (i && a[i-1] <= a[i]);
  }
  bool ck = (a[n-2] < 0 && a[n-1] < 0 && c != n);
  if(ck || a[n-2] > a[n-1]) {
    cout << -1 << '\n';
    return;
  }
  if(c != n) {
    cout << n - 2 << '\n';
    for(int i = 0 ; i + 2 < n ; i++) {
      cout << (i+1) << ' ' << n-1;
      cout << ' ' << n << '\n';
    }
  } else {
    cout << 0 << '\n';
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
  }
  return 0;
}
