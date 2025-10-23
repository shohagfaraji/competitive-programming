#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  set <pair<int, int>> st;
  for (int i = 1; i <= n; ++i) {
    int a; cin >> a;
    st.insert ({ -a, i});
  }
  vector<int> ans;
  int last = -1;
  while (!st.empty() ) {
    auto a = *st.begin();
    st.erase (st.begin() );
    int x = a.second;
    if (x != last) {
      ans.push_back (x);
      a.first += 1;
      if (a.first < 0) {
        st.insert (a);
      }
      last = x;
    } else {
      ans.clear();
      ans.push_back (-1);
      break;
    }
  }
  for (int a : ans)
    cout << a << ' ';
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
