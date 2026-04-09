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
    int n, m; cin >> n >> m;
    vector<vector<int> > v(n);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            int u; cin >> u;
            v[i].push_back(u);
        }
    }
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            sort(v[i].begin(), v[i].end());
        }
    }

    for(int i = 0; i < n; i++){
        for(int j = 1; j < m; j++){
            if(v[i][j] - v[i][j-1] != n){
                cout << -1;
                return;
            }
        }
    }

    vi ans(n);
    for(int i = 0; i < n; i++){
        ans[i] = v[i][0];
    }
    
    // print
    for(int i = 0; i < n; i++){
        int idx = find(ans.begin(), ans.end(), i) - ans.begin() + 1;
        cout << idx << ' ';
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