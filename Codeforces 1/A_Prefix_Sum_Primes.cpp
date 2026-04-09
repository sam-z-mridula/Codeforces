/* IN THE NAME OF ALMIGHTY ALLAH
____  ___.__ .__                       _________ .__               .___           
\   \/  /|__||  | ___  __  ____ _______\_   _   \|  |  _____     __| _/ ____      
 \     / |  ||  | \  \/ /_/ __ \\_  __ \|  | ) _/|  |  \__  \   / __ |_/ __ \     
 /     \ |  ||  |__\   / \  ___/ |  | \/|  |_)  \|  |__ / __ \_/ /_/ |\  ___/     
/___/\  \|__||____/ \_/   \___  >|__|   |_____  /|____/(____  /\____ | \___  >    
      \_/                     \/              \/            \/      \/     \/     
*/

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define nl '\n'
#define cy cout << "YES\n"
#define cn cout << "NO\n"

void solve()
{
    int n; cin >> n;
    vi v(n);

    int cnt1 = 0, cnt2 = 0;
    for (auto &x : v)
    {
        cin >> x;
        if(x == 1) cnt1++;
        else if(x == 2) cnt2++;
    }
    
    if(cnt2 > 0) cout << 2 << " ", cnt2--; 
    if(cnt1 > 0) cout << 1 << " ", cnt1--;

    while (cnt2--) cout << 2 << " ";
    while (cnt1--) cout << 1 << " ";
}

int main()
{
    ios::sync_with_stdio(false); cin.tie(nullptr);
    
    int t = 1;
    // cin >> t;
    while (t--) 
    {
        solve();
        cout << nl;
    }
}
/*
-------------------------------------
 Coded by : Sameeha Zahan Mridula
-------------------------------------
*/