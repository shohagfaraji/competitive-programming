#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  if (n == 2) {
    if (s == "BA") {
      cout << "Bob";
    } else {
      cout << "Alice";
    }
    return;
  }
  bool dep = (s[0] != s[n - 1]);
  bool ans = true;
  if (dep) {
    int i = n - 2;
    if (s[0] == 'A') {
      while (i > 0) {
        if (s[i] == 'B') {
          ans = false;
          break;
        }
        i--;
      }
    } else {
      while (i > 0) {
        if (s[i] == 'B') {
          ans = false;
          break;
        } else break;
        i--;
      }
    }
  } else {
    if (s[0] == 'B') ans = false;
  }
  if (ans) {
    cout << "Alice";
  } else {
    cout << "Bob";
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

