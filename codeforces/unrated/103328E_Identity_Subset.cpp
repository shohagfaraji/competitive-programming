#include<bits/stdc++.h>
#define mx 100005
#define ll long long
using namespace std;

vector<int> a(mx), last(mx), mp(mx);

void Solve() {
  int n, cnt = 0;
  cin >> n;
  bool ck = false;
  for (int i = 1 ; i < n ; i++) {
    int x; cin >> x;
    x %= n;
    if (ck || !x) continue;
    int tot = cnt;
    for (int j = last[x] ; j < cnt ; j++) {
      int v = (1ll * a[j] * x) % n;
      if (!mp[v]) {
        a[tot++] = v;
        mp[v] = 1;
      }
    }
    last[x] = cnt;
    if (!mp[x]) {
      a[tot++] = x;
      mp[x] = 1;
    }
    cnt = tot;
    if (mp[1]) ck = true;
  }
  if (ck) cout << "Yes";
  else cout << "No";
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
