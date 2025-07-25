#include<bits/stdc++.h>
#define ll long long
using namespace std;

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

typedef __gnu_pbds::tree<int, __gnu_pbds::null_type,
        less<int>, __gnu_pbds::rb_tree_tag,
        __gnu_pbds::tree_order_statistics_node_update> ordered_set;

void Solve() {
  int n;
  cin >> n;
  vector<pair<int, int>> p (n);
  for (auto &[a, b] : p)
    cin >> b >> a;
  sort (p.begin(), p.end() );
  ll ans = 0;
  ordered_set st;
  for (auto &[a, b] : p) {
    ans += st.size() - st.order_of_key (b);
    st.insert (b);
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
