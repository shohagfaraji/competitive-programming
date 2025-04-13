#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string a, b, c;
  cin >> a >> b >> c;
  cout << a[0] << b[0] << c[0];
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
