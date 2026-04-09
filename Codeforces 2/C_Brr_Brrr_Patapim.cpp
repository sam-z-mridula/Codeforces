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
    int grid[n+1][n+1];
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= n; j++)
            cin >> grid[i][j];
    
    vi v(2*n+1);
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= n; j++)
            v[i+j] = grid[i][j];

    set<int> s;
    for(int i = 1; i <= n*2; i++) s.insert(i);
    for(auto u : s)
        if(find(v.begin(), v.end(), u) == v.end())
        {
            v[1] = u;
            break;
        }
    
    for(int i = 1; i <= n*2; i++) cout << v[i] << ' ';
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
 Solved by : Sameeha Zahan Mridula
-------------------------------------
*/