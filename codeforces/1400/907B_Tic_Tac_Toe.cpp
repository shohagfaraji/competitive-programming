#include<bits/stdc++.h>
using namespace std;

void emptyCheck (vector<vector<string>> &s, int i, int j, bool &f) {
  for (char &ch : s[i][j]) {
    if (ch == '.') {
      if (!f)
        f = 1;
      ch = '!';
    }
  }
  for (char &ch : s[i + 1][j]) {
    if (ch == '.') {
      if (!f)
        f = 1;
      ch = '!';
    }
  }
  for (char &ch : s[i + 2][j]) {
    if (ch == '.') {
      if (!f)
        f = 1;
      ch = '!';
    }
  }
}

void print (vector<vector<string>> &s, const bool &f) {
  for (int i = 0 ; i < 9 ; i++) {
    for (int j = 0 ; j < 3 ; j++) {
      if (f) {
        cout << s[i][j];
        if (j < 2)
          cout << ' ';
        continue;
      }
      for (char &c : s[i][j]) {
        if (c == '.')
          c = '!';
        cout << c;
      }
      if (j < 2)
        cout << ' ';
    }
    cout << '\n';
    if (i % 3 == 2)
      cout << '\n';
  }
}

void Solve() {
  vector<vector<string>> s (9, vector<string> (3) );
  for (int i = 0 ; i < 9 ; i++) {
    for (int j = 0 ; j < 3 ; j++) {
      cin >> s[i][j];
    }
  }
  int x, y;
  cin >> x >> y;
  bool f = false;
  x = x % 3, y = y % 3;
  if (x == 1) {
    if (y == 1) {
      emptyCheck (s, 0, 0, f);
    } else if (y == 2) {
      emptyCheck (s, 0, 1, f);
    } else {
      emptyCheck (s, 0, 2, f);
    }
  } else if (x == 2) {
    if (y == 1) {
      emptyCheck (s, 3, 0, f);
    } else if (y == 2) {
      emptyCheck (s, 3, 1, f);
    } else {
      emptyCheck (s, 3, 2, f);
    }
  } else {
    if (y == 1) {
      emptyCheck (s, 6, 0, f);
    } else if (y == 2) {
      emptyCheck (s, 6, 1, f);
    } else {
      emptyCheck (s, 6, 2, f);
    }
  }
  print (s, f);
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
