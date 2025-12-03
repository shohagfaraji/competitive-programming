#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for(int &i : a) cin >> i;
  for (int i = 0; i < n - 1; i++) {
    if (a[i] == a[i + 1] + 1) {
      swap (a[i], a[i + 1]);
    }
  }
  if (is_sorted (a.begin(), a.end() ) ) {
    cout << "YES";
  } else {
    cout << "NO";
  }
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
