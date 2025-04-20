#include<bits/stdc++.h>
#define mod 1000000007
using namespace std;

const int mx = 1e5 + 2;
vector<int> b (mx);

void Solve() {
  int n;
  cin >> n;
  int m = n, x;
  while (m--) cin >> x;
  while (n--) {
    cin >> x;
    cout << b[x] << '\n';
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  b[0] = 1;
  for (int i = 1 ; i < mx ; i++)
    b[i] = (b[i - 1] << 1) % mod;
  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
