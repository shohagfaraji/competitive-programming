#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, q;
  cin >> n >> q;
  map<int, int> mp;
  vector<int> a (n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
    if (a[i])
      mp[a[i]]++;
  }
  while (q--) {
    int op;
    cin >> op;
    if (op & 1) {
      int p, v;
      cin >> p >> v;
      p--;
      if (a[p]) {
        mp[a[p]]--;
        if (mp[a[p]] == 0)
          mp.erase (a[p]);
      }
      if (v)
        mp[v]++;
      a[p] = v;
    }
    else {
      cout << mp.size() << '\n';
    }
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
  }
  return 0;
}
