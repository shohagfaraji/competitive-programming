#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &e : a) cin >> e;
  map<int, int> mp;
  for (int e : a) mp[e]++;
  multiset<int> st;
  for (auto &[k, v] : mp)
    st.insert (v);
  int ans = n;
  while (st.size() > 1) {
    int f = *st.begin();
    int l = *st.rbegin();
    st.erase (st.find (f) );
    st.erase (st.find (l) );
    if (f > 1) st.insert (f - 1);
    if (l > 1) st.insert (l - 1);
    ans -= 2;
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
