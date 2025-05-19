#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  set<int> st;
  ll s = 1, i = 1;
  while (s <= n) {
    st.insert (s);
    i++;
    s += i;
  }
  for (auto &i : st) {
    int x = i;
    if (n - x <= 0) break;
    if (st.find (n - x) != st.end() ) {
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
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
