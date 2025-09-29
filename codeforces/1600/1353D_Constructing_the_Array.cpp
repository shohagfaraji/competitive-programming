#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

struct cmp {
  bool operator() (pair<int, int> a, pair<int, int> b) const {
    int la = a.ss - a.ff + 1;
    int lb = b.ss - b.ff + 1;
    if (la == lb) return a.ff < b.ff;
    return la > lb;
  }
};

void Solve() {
  int n;
  cin >> n;
  set<pair<int, int>, cmp> s;
  s.insert ({0, n - 1});
  vector<int> a (n);
  for (int i = 1; i <= n; ++i) {
    pair<int, int> x = *s.begin();
    s.erase (s.begin() );
    int id = (x.ff + x.ss) >> 1;
    a[id] = i;
    if (x.ff < id) s.insert ({x.ff, id - 1});
    if (id < x.ss) s.insert ({id + 1, x.ss});
  }
  for (auto &i : a)
    cout << i << ' ';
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
