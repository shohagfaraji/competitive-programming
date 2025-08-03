#include<bits/stdc++.h>
using namespace std;

bool isPrime (int n) {
  for (int i = 2 ; i * i <= n ; i++) {
    if (n % i == 0)
      return false;
  }
  return true;
}

void Solve() {
  string s;
  int yesC = 1, i = 2;
  auto Ask = [&] (int i) {
    cout << i << endl;
    cin >> s;
    return (s[0] == 'y');
  };
  while (i <= 50 && yesC < 3) {
    if (isPrime (i) ) {
      yesC += Ask (i);
      if (i * i <= 100)
        yesC += Ask (i * i);
    }
    i++;
  }
  if (yesC > 2) {
    cout << "composite" << endl;
  } else {
    cout << "prime" << endl;
  }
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
