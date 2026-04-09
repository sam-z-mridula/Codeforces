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
using vd = vector<double>;
using vll = vector<ll>;
#define nl '\n'
#define cy cout << "Yes"
#define cn cout << "No"

void solve()
{
    int n; cin >> n; vd v(n);

    double px, py, qx, qy;
    cin >> px >> py >> qx >> qy;

    for (auto &x : v) cin >> x;
    
    double d = sqrt((px-qx)*(px-qx) + (py-qy)*(py-qy));
    v.push_back(d);

    double mx = *max_element(v.begin(), v.end());
    double sum = 0;
    for(auto val : v) sum += val;

    if(sum-mx >= mx) cy;
    else cn;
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