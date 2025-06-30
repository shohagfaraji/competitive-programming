#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string n;
  cin >> n;
  int len = n.size() - 1;
  int lst = n[len] - '0';
  int lfel = -1, rfeg = -1;
  for (int i = 0 ; i < len ; i++) {
    int lv = n[i] - '0';
    int rv = n[len - i - 1] - '0';
    if (lfel == -1 && ! (lv & 1) ) {
      if (lv < lst) lfel = i;
    }
    if (rfeg == -1 && ! (rv & 1) ) {
      if (rv > lst) rfeg = len - i - 1;
    }
  }
  if (lfel < 0 && rfeg < 0) {
    cout << -1;
    return;
  }
  if (lfel != -1) {
    swap (n[lfel], n[len]);
  } else {
    swap (n[rfeg], n[len]);
  }
  cout << n;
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
