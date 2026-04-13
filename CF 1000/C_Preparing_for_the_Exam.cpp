/* IN THE NAME OF ALMIGHTY ALLAH
____  ___.__ .__                          _________ .__               .___           
\   \/  /|__||  | ___  __  ____ _______   \_   _   \|  |  _____     __| _/ ____      
 \     / |  ||  | \  \/ /_/ __ \\_  __ \   |  | ) _/|  |  \__  \   / __ |_/ __ \     
 /     \ |  ||  |__\   / \  ___/ |  | \/   |  |_)  \|  |__ / __ \_/ /_/ |\  ___/     
/___/\  \|__||____/ \_/   \___  >|__|      |_____  /|____/(____  /\____ | \___  >    
      \_/                     \/                 \/            \/      \/     \/     
*/

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define nl '\n'
#define cy cout << "YES"
#define cn cout << "NO"

// Solved by myself: true
void solve()
{
    ll n, m, k; cin >> n >> m >> k;
    vll v(m), q(k);
    for (auto &u : v) cin >> u;
    for (auto &u : q) cin >> u;
    
    if(k < n-1) {
        while(m--) cout << 0;
        return;
    }

    if(k == n) {
        while(m--) cout << 1;
        return;
    }

    vector<bool> kno(n + 1, false);

    /*
    ll a = 0;

    for(ll i = 0; i < k; i++) {
        kno[q[i]] = true;
    }
    for(ll i = 1; i <= n; i++) {
        if(!kno[i]) {
            a = i; break;
        }
    } */

    ll sum = (n*(n+1)) / 2;
    for(int i = 0; i < k; i++) sum -= q[i];

    for(ll i = 0; i < m; i++) {
        if(v[i] == sum) cout << 1;
        else cout << 0;
    }
}

int main()
{
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(0);
    
    int T = 1;
    cin >> T;
    while (T--) { solve(); cout << nl; }
}
/*
-------------------------------------
  Coded by : Sameeha Zahan Mridula
-------------------------------------
*/