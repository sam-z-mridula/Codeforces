/* IN THE NAME OF ALMIGHTY ALLAH
____  ___.__ .__                           _________ .__               .___           
\   \/  /|__||  | ___  __  ____ _______    \_   _   \|  |  _____     __| _/ ____      
 \     / |  ||  | \  \/ /_/ __ \\_  __ \    |  | ) _/|  |  \__  \   / __ |_/ __ \     
 /     \ |  ||  |__\   / \  ___/ |  | \/    |  |_)  \|  |__ / __ \_/ /_/ |\  ___/     
/___/\  \|__||____/ \_/   \___  >|__|       |_____  /|____/(____  /\____ | \___  >    
      \_/                     \/                  \/            \/      \/     \/     
*/

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define nl '\n'
#define cy cout << "YES"
#define cn cout << "NO"

int binExp(int a, int b)
{
    if(b == 0) return 1;
    int x = binExp(a, b/2);
    if(b&1) return a*x*x;
    else return x*x;
}

void solve()
{
    int n, m; cin >> n >> m;
    if(n > 30)
    {
        cout << m;
        return;
    }

    int ans = binExp(2, n);
    cout << (m % ans);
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