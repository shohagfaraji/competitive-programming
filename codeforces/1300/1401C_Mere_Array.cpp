#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  int mn = *min_element (a.begin(), a.end() );
  vector<int> b = a;
  sort (b.begin(), b.end() );
  int ck = true;
  for (int i = 0 ; i < n ; i++) {
    if (a[i] != b[i]) {
      if ( (a[i] % mn || b[i] % mn) ) {
        ck = false;
      }
    }
  }
  if (ck) {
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
