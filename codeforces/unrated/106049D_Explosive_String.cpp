#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  string s;
  cin >> n >> m >> s;
  s = " " + s;
  if (n > m) {
    cout << "NO";
    return;
  }
  int sum = 0, num = 0;
  bool f = false;
  for (int i = 1; i <= m && !f ; i++) {
    for (int j = i + n - 1 ; j <= m && !f ; j++) {
      sum = 0, num = 0;
      for (int k = i ; k <= j ; k++) {
        if (s[k] == 'L') {
          sum++;
        } else if (s[k] == 'R') {
          num++;
        }
      }
      if (j - i + 1 - sum - num + abs (sum - num) >= n) {
        cout << "YES\n";
        f = 1;
        if (sum > num) {
          for (int k = i ; k <= j ; k++)
            if (s[k] == '?') s[k] = 'L';
        } else {
          for (int k = i ; k <= j ; k++)
            if (s[k] == '?') s[k] = 'R';
        }
        break;
      }
    }
  }
  if (!f) {
    cout << "NO";
  } else {
    for (int i = 1 ; i <= m ; i++) {
      if (s[i] == '?') {
        if (sum > num) {
          cout << "L";
        } else {
          cout << "R";
        }
      } else {
        cout << s[i];
      }
    }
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
