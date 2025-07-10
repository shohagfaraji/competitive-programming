#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve() {
  int k;
  cin >> k;
  vector<pair<int, pair<int, int>>> v;
  for (int i = 0 ; i < k ; i++) {
    int n; cin >> n;
    int s = 0;
    vector<int> a(n);
    for (int j = 0 ; j < n ; j++) {
      cin >> a[j];
      s += a[j];
    }
    for (int j = 0 ; j < n ; j++) {
      v.push_back ({s - a[j], {i, j}});
    }
  }
  sort (v.begin(), v.end() );
  for (int i = 1 ; i < v.size() ; i++) {
    if (v[i - 1].ff == v[i].ff) {
      if (v[i - 1].ss.ff != v[i].ss.ff) {
        cout << "YES\n";
        cout << ++v[i - 1].ss.ff << ' ';
        cout << ++v[i - 1].ss.ss << '\n';
        cout << ++v[i].ss.ff << ' ';
        cout << ++v[i].ss.ss;
        return;
      }
    }
  }
  cout << "NO";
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
