#include<bits/stdc++.h>
using namespace std;

vector<array<int, 2>> ij = {
  {0, 0}, {1, 3}, {2, 6},
  {3, 1}, {4, 4}, {5, 7},
  {6, 2}, {7, 5}, {8, 8},
};

void Solve() {
  vector<string> a (9);
  for (string &s : a) cin >> s;
  for (auto &[i, j] : ij) {
    int v = a[i][j] - '0';
    v = (v + 1) % 9;
    a[i][j] = char (v + 1 + '0');
  }
  for (auto i : a) {
    cout << i << '\n';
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
