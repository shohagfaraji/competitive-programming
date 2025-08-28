#include<bits/stdc++.h>
using namespace std;

vector<int> mnth = {
  31, 28, 31, 30,
  31, 30, 31, 31,
  30, 31, 30, 31,

  31, 28, 31, 30,
  31, 30, 31, 31,
  30, 31, 30, 31,

  31, 28, 31, 30,
  31, 30, 31, 31,
  30, 31, 30, 31,

  31, 29, 31, 30,
  31, 30, 31, 31,
  30, 31, 30, 31,

  31, 28, 31, 30,
  31, 30, 31, 31,
  30, 31, 30, 31,

  31, 28, 31, 30,
};

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  for (int i = 0 ; i < 38 ; i++) {
    int c = 0, j = i, k = 0;
    while (mnth[j] == a[k]) {
      j++, k++, c++;
    }
    if (c == n) {
      cout << "YES";
      return;
    }
  }
  cout << "NO";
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
