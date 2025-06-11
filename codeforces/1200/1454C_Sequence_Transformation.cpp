#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a;
  for (int i = 0 ; i < n ; i++) {
    int x;
    cin >> x;
    if (i == 0) {
      a.push_back (x);
    } else {
      if (a[a.size() - 1] != x)
        a.push_back (x);
    }
  }
  if (a.size() == 1) {
    cout << 0;
    return;
  }
  map<int, vector<int>> mp;
  for (int i = 0 ; i < a.size() ; i++) {
    mp[a[i]].push_back (i);
  }
  int ans = INT_MAX;
  for (auto &[k, v] : mp) {
    int t = v.size();
    if (v[0] != 0) t++;
    if (v[v.size() - 1] == a.size() - 1) t--;
    ans = min (ans, t);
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
