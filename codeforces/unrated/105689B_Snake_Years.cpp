#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for(int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  int ans = 0;
  do {
    if (a[0] == 0) continue;
    int num = 0;
    for (int i = 0; i < n; i++) {
      num = num * 10 + a[i];
    }
    if (num % 12 == 9) {
      ans++;
    }
  } while (next_permutation (a.begin(), a.end() ) );
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
