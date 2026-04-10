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

// Solved by myself: false, but implemented by me
void solve()
{
    int n, k; cin >> n >> k;
    vi v(n);
    for (auto &u : v) cin >> u;
    
    if(k == n || k == n-1 || n == 1) {
        cout << 1; return;
    }

    // cout freq
    map<int, int> mp;
    for(auto u : v) mp[u]++;

    vector<pair<int, int> > vp;
    for(auto &[key, val] : mp) vp.push_back({val, key});
    sort(vp.begin(), vp.end());

    for(int i = 0; i < vp.size(); i++) {
        if(k == 0) break;

        if(vp[i].first <= k) {
            k -= vp[i].first; 
            vp[i].first = 0;
        }
    }

    int ans = 0;
    for(auto &[x, y] : vp) {
        if(x != 0) ans++;
    }

    cout << ans;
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