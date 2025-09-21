#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, m;
  cin >> n >> m;
  vector<int> a[n];
  vector<pair<int, int>> cnt (m + 1, {0, -1});
  for (int i = 0 ; i < n ; i++) {
    int l;
    cin >> l;
    for (int j = 0 ; j < l ; j++) {
      int x;
      cin >> x;
      a[i].emplace_back (x);
      if (cnt[x].second != i) {
        cnt[x].first++;
        cnt[x].second = i;
      }
    }
  }
  for (int i = 1 ; i <= m ; i++) {
    if (cnt[i].first == 0) {
      cout << "NO";
      return;
    }
  }
  int tot = 0;
  for (int i = 0 ; i < n ; i++) {
    int c = 0;
    for (int j = 0 ; j < a[i].size() ; j++) {
      c += (cnt[a[i][j]].first > 1);
    }
    tot += (c == a[i].size() );
    if (tot > 1) {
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
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
