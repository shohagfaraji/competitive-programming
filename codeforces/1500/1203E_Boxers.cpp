#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  map<int, int> mp;
  for (int i = 0 ; i < n ; i++) {
    int a; cin >> a;
    mp[a]++;
  }
  set<int> st;
  vector<int> a = {-1, 0, 1};
  for (auto &[k, v] : mp) {
    if (k == 1) {
      if (v == 1) {
        st.insert (1);
      } else {
        st.insert (1);
        st.insert (2);
      }
    } else {
      int i = 0;
      while (i < 3 && v > 0) {
        if (st.find (a[i] + k) == st.end() ) {
          st.insert (a[i] + k);
          v--;
        }
        i++;
      }
    }
  }
  cout << st.size();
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
