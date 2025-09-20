#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, x, y;
  cin >> n >> x >> y;
  if (abs (x - y) & 1) {
    cout << "NO";
  } else {
    cout << "YES";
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
