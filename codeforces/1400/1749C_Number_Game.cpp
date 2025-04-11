#include<bits/stdc++.h>
using namespace std;

bool f (multiset<int> ms, int m) {
  for (int i = 1 ; i < m ; i++) {
    int lm = m - i + 1;
    auto it = ms.upper_bound (lm);
    if (it == ms.begin() ) return false;
    it--;
    ms.erase (it);
    auto it2 = ms.begin();
    int v = *it2;
    v += (m - i + 1);
    ms.erase (it2);
    ms.insert (v);
  }
  if (!ms.empty() && *ms.begin() <= 1)
    return true;
  return !m;
}

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  multiset<int> ms;
  for (int &i : a)
    ms.insert (i);
  int l = 0, r = n;
  while (l < r) {
    int m = ( (l + r + 1) >> 1);
    if (f (ms, m) ) l = m;
    else r = m - 1;
  }
  cout << l;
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
