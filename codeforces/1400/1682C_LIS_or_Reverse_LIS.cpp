#include<bits/stdc++.h>
#define ss second
using namespace std;

void Solve() {
  int n;
  cin >> n;
  map<int, int> m;
  while (n--) {
    int x;
    cin >> x;
    m[x]++;
  }
  int c = 0, d = 0;
  for (auto &i : m) {
    c += (i.ss == 1);
    d += (i.ss > 1);
  }
  int ans = d + (c + 1) / 2;
  cout << ans;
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
