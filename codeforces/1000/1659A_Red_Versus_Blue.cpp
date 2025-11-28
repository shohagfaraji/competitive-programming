#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, r, b;
  cin >> n >> r >> b;
  int base = r / (b + 1);
  int extra = r % (b + 1);
  for (int j = 0 ; j <= b ; j++) {
    for (int k = 0 ; k < base ; k++) cout << 'R';
    if (j < extra) cout << 'R';
    if (j < b) cout << 'B';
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
