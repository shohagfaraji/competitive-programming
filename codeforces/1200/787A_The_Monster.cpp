#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int a, b, c, d;
  cin >> a >> b >> c >> d;
  for (int i = 0 ; i < 10000 ; i++) {
    for (int j = 0 ; j < 10000 ; j++) {
      if (b + a * i == d + c * j) {
        cout << b + a * i;
        return;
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
    cout << '\n';
  }
  return 0;
}
