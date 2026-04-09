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

// Solved by myself: false

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> v(n + 1);
    for (int i = 1; i <= n; i++) cin >> v[i];
    int p; cin >> p;
    int x = v[p];

    // left side = p to 1
    int cntL = 0;
    int l = x;
    for (int i = p-1; i >= 1; i--) 
    {
        if (v[i] != l) 
        {
            cntL++;
            l = v[i];
        }
    }

    // right side = p to n
    int cntR = 0;
    int r = x;
    for (int i = p + 1; i <= n; i++) 
    {
        if (v[i] != r) 
        {
            cntR++;
            r = v[i];
        }
    }

    int ans = max(cntL, cntR);
    if (ans % 2 != 0) ans++;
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