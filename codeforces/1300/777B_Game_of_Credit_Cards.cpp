#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  string s, t;
  cin >> s >> t;
  vector<int> a (n), b (n), id (n);
  for (int i = 0 ; i < n ; i++) {
    a[i] = t[i] - '0';
    b[i] = s[i] - '0';
    id[i] = i;
  }
  sort (a.begin(), a.end() );
  sort (id.begin(), id.end(), [&] (int i, int j) {
    return b[i] < b[j];
  });
  int ans1 = 0, ans2 = 0, p1 = 0, p2 = n;
  for (int i = 0 ; i < n ; i++) {
    if (a[i] >= b[id[p1]]) p1++;
    else {
      p2--;
      ans1++;
    }
  }
  p1 = 0, p2 = n;
  for (int i = 0 ; i < n ; i++) {
    if (a[i] > b[id[p1]]) {
      p1++;
      ans2++;
    } else p2--;
  }
  cout << ans1 << '\n' << ans2;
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
