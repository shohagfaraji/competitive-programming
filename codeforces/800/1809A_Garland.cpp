    #include<bits/stdc++.h>
    #define ll long long
    #define Y cout << "YES\n"
    #define N cout << "NO\n"
    #define full(x) x.begin(), x.end()
    using namespace std;

    void Solve(){
        set<int> s;
        int m; cin >> m;
        int a[10];
        fill(a, a + 10, 0);
        a[m % 10] += 1;
        m /= 10;
        a[m % 10] += 1;
        m /= 10;
        a[m % 10] += 1;
        m /= 10;
        a[m % 10] += 1;
        sort(a, a + 10, greater<int>());
        if(a[0] == 4) cout << -1 << '\n';
        else if(a[0] == 3) cout << 6 << '\n';
        else cout << 4 << '\n';
    }

    int main(){
        ios_base::sync_with_stdio(false);
        cin.tie(0);

        int ts;
        cin >> ts;

        while(ts--){
            Solve();
        }

        return 0;
    }
