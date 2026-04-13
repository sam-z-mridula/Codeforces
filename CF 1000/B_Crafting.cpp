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
    int n; cin >> n;
    vi a(n), b(n);
    for (auto &u : a) cin >> u;
    for (auto &u : b) cin >> u;
    
    int cnt = 0;
    for(int i = 0; i < n; i++) {
        if(cnt > 1) break;
        if(a[i] < b[i]) cnt++;
    }

    if(cnt == 0) {
        cy; return;
    }

    if(cnt > 1) {
        cn; return;
    }

    int idx, diff;
    for(int i = 0; i < n; i++) {
        if(a[i] < b[i]) {
            idx = i;
            diff = b[i] - a[i];
            break;
        }
    }

    for(int i = 0; i < n; i++) {
        if(i != idx && a[i] - b[i] < diff) {
            cn; return;
        }
    }

    cy;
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