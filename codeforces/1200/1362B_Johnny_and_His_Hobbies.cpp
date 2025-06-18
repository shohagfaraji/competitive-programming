#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  for (int i = 1 ; i <= 1024 ; i++) {
    vector<int> t;
    for (int j : a)
      t.emplace_back (i ^ j);
    sort (t.begin(), t.end() );
    if (t == a) {
      cout << i;
      return;
    }
  }
  cout << -1;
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
