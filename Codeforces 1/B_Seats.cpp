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

void solve()
{
    int n; cin >> n;
    string s; cin >> s;

    if(n == 1 || n == 2) { cout << 1; return; }

    int ans = 0;
    for(int i = 0; i < n; i++) if(s[i] == '1') ans++;

    if(ans == 0)
    {
        if (n == 3) cout << 1;
        else cout << (n / 3) + 1;
        return;
    }

    int idx = 0, cnt = 0;
    if(ans >= 1)
    {
        while(s[idx++] != '1') cnt++;
        if(cnt == 2) ans++;
        else if(cnt >= 3) ans += (cnt / 3);
    }

    cnt = 0;
    for(int i = n - 1; i > idx; i--)
    {
        if(s[i] == '0') cnt++;
        else
        {
            if(cnt == 3) ans++;
            else if(cnt > 3) ans += (cnt / 3);
            cnt = 0; 
        }
    }

    if(cnt == 3) ans++;
    else if(cnt > 3) ans += (cnt / 3);

    cout << ans;
}

int main()
{
    ios::sync_with_stdio(false); cin.tie(nullptr);
    
    int t = 1;
    cin >> t;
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