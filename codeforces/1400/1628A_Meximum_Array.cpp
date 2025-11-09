#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  map<int, int> mp;
  for (int &i : a) {
    cin >> i;
    mp[i]++;
  }
  vector<int> ans;
  int i = 0;
  while (i < n) {
    set<int> st;
    int nxt = 0;
    while (mp[nxt] > 0 || st.count (nxt) ) {
      while (!st.count (nxt) && i < n) {
        st.insert (a[i]);
        mp[a[i]]--;
        i++;
      }
      nxt++;
    }
    ans.push_back (nxt);
    if (!nxt && i < n) i++;
  }
  cout << ans.size() << '\n';
  for (int &x : ans) cout << x << ' ';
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
