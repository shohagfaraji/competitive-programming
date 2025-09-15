#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n + 1);
  vector<bool> b (n + 1, true);
  for (int i = 1 ; i <= n ; i++) {
    cin >> a[i];
    b[a[i]] = false;
  }
  stack<int> st;
  for (int i = 1 ; i <= n ; i++) {
    if (b[i]) st.push (i);
  }
  for (int i = 1 ; i <= n ; i++) {
    if (a[i] == 0) {
      a[i] = st.top();
      st.pop();
    }
  }
  int c = 0;
  for (int i = 1 ; i <= n ; i++) {
    if (a[i] == i) c++;
  }
  if (c == n) {
    cout << 0;
    return;
  }
  int l = 1, r = n;
  for (int i = 1 ; i <= n ; i++) {
    if (a[i] != i) {
      l = i;
      break;
    }
  }
  for (int i = n ; i > 0 ; i--) {
    if (a[i] != i) {
      r = i;
      break;
    }
  }
  cout << (r - l + 1);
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
