#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve() {
  vector<pair<int, char>> a (3);
  a[0].ss = 'A';
  a[1].ss = 'B';
  a[2].ss = 'C';
  int i = 0;
  while (i < 3) {
    string s;
    cin >> s;
    if (s[1] == '>') {
      a[s[0] - 'A'].ff++;
    } else {
      a[s[2] - 'A'].ff++;
    }
    i++;
  }
  sort (a.begin(), a .end() );
  if ( (a[1].ff | a[2].ff) == 3) {
    for (auto i : a) {
      cout << i.ss;
    }
  } else {
    cout << "Impossible";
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
