#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  if (n < 4) {
    cout << "NO";
    return;
  }
  cout << "YES\n";
  if (n & 1) {
    if (n > 5) {
      int c = (n - 5) >> 1, tn = n;
      for (int i = 0 ; i < c ; i++) {
        cout << tn << " - " << (tn - 1) << " = 1\n";
        tn -= 2;
      }
      while (--c) cout << "1 * 1 = 1\n";
    }
    cout << "4 * 5 = 20\n";
    cout << "3 - 1 = 2\n";
    cout << "2 + 2 = 4\n";
    cout << "20 + 4 = 24\n";
    if (n > 5)
      cout << "24 * 1 = 24\n";
  } else {
    if (n > 4) {
      int c = (n - 4) >> 1, tn = n;
      for (int i = 0 ; i < c ; i++) {
        cout << tn << " - " << (tn - 1) << " = 1\n";
        tn -= 2;
      }
      while (--c) cout << "1 * 1 = 1\n";
    }
    cout << "4 * 3 = 12\n";
    cout << "12 * 2 = 24\n";
    cout << "24 * 1 = 24\n";
    if (n > 4)
      cout << "24 * 1 = 24\n";
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
