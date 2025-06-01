#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<pair<int, int>> a (n);
  for (auto &[x, y] : a)
    cin >> x >> y;
  sort (a.begin(), a.end() );
  string s = "";
  int r = 0, c = 0;
  for (auto &[x, y] : a) {
    if (y < c) {
      cout << "NO";
      return;
    }
    int a = x - r, b = y - c;
    for (int j = 1 ; j <= a ; j++)
      s.push_back ('R');
    for (int j = 1 ; j <= b ; j++)
      s.push_back ('U');
    r = x, c = y;
  }
  cout << "YES";
  cout << '\n' << s;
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