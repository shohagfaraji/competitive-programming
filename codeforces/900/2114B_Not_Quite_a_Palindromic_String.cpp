#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k;
  string s;
  cin >> n >> k >> s;
  int cz = count (s.begin(), s.end(), '0');
  int co = n - cz;
  int x = n - (k << 1);
  int y = x >> 1;
  cz -= y, co -= y;
  if(cz < 0 || co < 0) {
    cout << "NO";
    return;
  }
  if (!(cz & 1) && !(co & 1)) {
    int p = (co >> 1) + (cz >> 1);
    if(p == k) {
      cout << "YES";
    } else {
      cout << "NO";
    }
  } else {
    cout << "NO";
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
