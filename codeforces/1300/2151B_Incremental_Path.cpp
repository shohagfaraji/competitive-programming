#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  string s;
  cin >> n >> m >> s;
  set<int> st;
  for (int i = 0 ; i < m ; i++) {
    int a; cin >> a;
    st.insert (a);
  }
  int x = 1;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == 'A') x++;
    else {
      x++;
      while (st.count (x) ) x++;
    }
    st.insert (x);
    if (s[i] == 'B') {
      while (st.count (x) ) x++;
    }
  }
  vector<int> ans (st.begin(), st.end() );
  cout << ans.size() << '\n';
  for (int i = 0; i < ans.size() ; i++)
    cout << ans[i] << ' ';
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
