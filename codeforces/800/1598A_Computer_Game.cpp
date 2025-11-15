#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  string a, b;
  cin >> n >> a >> b;
  bool ck = 1;
  for (int i = 0; i < n; i++) {
    if (a[i] == '1' && b[i] == '1') {
      ck = 0;
      break;
    }
  }
  cout << (ck ? "YES" : "NO");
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
