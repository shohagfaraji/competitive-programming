#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  string mns;
  int sz = 1534;
  vector<string> a;
  for (int i = 0 ; i < n ; i++) {
    string s;
    cin >> s;
    if (sz > s.size() ) {
      sz = s.size();
      mns = s;
    }
    reverse (s.begin(), s.end() );
    a.emplace_back (s);
  }
  for (int i = 0 ; i < sz ; i++) {
    for (int j = 1 ; j < n ; j++) {
      if (a[j - 1][i] != a[j][i]) {
        cout << "Not found";
        return;
      }
    }
  }
  cout << string (mns.begin(), mns.begin() + sz);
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
