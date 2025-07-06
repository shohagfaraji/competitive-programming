#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  for (int i = 1 ; i < n ; i++) {
    if (a[i - 1] > a[i]) {
      cout << "YES\n";
      cout << 2 << '\n';
      cout << a[i - 1] << ' ' << a[i];
      return;
    }
  }
  cout << "NO";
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
