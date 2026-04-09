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
#define cy cout << "YES"
#define cn cout << "NO"

void solve()
{
    int n, k; cin >> n >> k;
    vi v(n), v2(n);
    for (auto &x : v) cin >> x;
    
    v2 = v;
    sort(v2.begin(), v2.end());
    int d = 0, cnt = 0;
    for(auto x : v2)
    {
        if(d + x <= k)
        {
            d += x;
            cnt++;
        }
    }
    cout << cnt << nl;

    if (cnt > 0)
    {
        vi ans;
        for(int i = 0; i < cnt; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(v2[i] == v[j]) ans.push_back(j + 1);
            }
        }
        sort(ans.begin(), ans.end());
        unique(ans.begin(), ans.end());

        for(int i = 0; i < cnt; i++) cout << ans[i] << " ";
    } 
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