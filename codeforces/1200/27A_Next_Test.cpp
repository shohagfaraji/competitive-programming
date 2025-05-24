#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  map<int, bool> m;
  while (n--) {
    int a;
    cin >> a;
    m[a] = true;
  }
  for (int i = 1 ; i <= 3001 ; i++) {
    if (!m[i]) {
      cout << i;
      return;
    }
  }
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
