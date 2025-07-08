#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> u, d;
  vector<int> ou, eu, od, ed;
  for (int i = 0 ; i < n ; i++) {
    int x, y;
    cin >> x >> y;
    if (y) {
      u.emplace_back (x);
      if (x & 1) {
        ou.emplace_back (x);
      } else {
        eu.emplace_back (x);
      }
    } else {
      d.emplace_back (x);
      if (x & 1) {
        od.emplace_back (x);
      } else {
        ed.emplace_back (x);
      }
    }
  }
  if (u.empty() || d.empty() ) {
    cout << 0;
    return;
  }
  sort (u.begin(), u.end() );
  sort (d.begin(), d.end() );
  ll pr = 0, i = 0, j = 0;
  while ( true ) {
    if(i == u.size() || j == d.size())
      break;
    if (u[i] == d[j]) {
      pr++, i++, j++;
    } else if (u[i] < d[j]) {
      i++;
    } else {
      j++;
    }
  }
  ll ans = pr * (u.size() - 1);
  ans += pr * (d.size() - 1);
  sort (ou.begin(), ou.end() );
  sort (eu.begin(), eu.end() );
  sort (od.begin(), od.end() );
  sort (ed.begin(), ed.end() );
  for (int i = 1 ; i < ou.size() ; i++) {
    if (ou[i] - ou[i - 1] == 2) {
      int m = ou[i] - 1;
      auto it = lower_bound (ed.begin(), ed.end(), m);
      if (it != ed.end() && ed[it - ed.begin()] == m) {
        ans++;
      }
    }
  }
  for (int i = 1 ; i < eu.size() ; i++) {
    if (eu[i] - eu[i - 1] == 2) {
      int m = eu[i] - 1;
      auto it = lower_bound (od.begin(), od.end(), m);
      if (it != od.end() && od[it - od.begin()] == m) {
        ans++;
      }
    }
  }
  for (int i = 1 ; i < od.size() ; i++) {
    if (od[i] - od[i - 1] == 2) {
      int m = od[i] - 1;
      auto it = lower_bound (eu.begin(), eu.end(), m);
      if (it != eu.end() && eu[it - eu.begin()] == m) {
        ans++;
      }
    }
  }
  for (int i = 1 ; i < ed.size() ; i++) {
    if (ed[i] - ed[i - 1] == 2) {
      int m = ed[i] - 1;
      auto it = lower_bound (ou.begin(), ou.end(), m);
      if (it != ou.end() && ou[it - ou.begin()] == m) {
        ans++;
      }
    }
  }
  cout << ans;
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
