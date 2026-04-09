/* IN THE NAME OF ALMIGHTY ALLAH
____  ___.__ .__                       __________ .__               .___           
\   \/  /|__||  | ___  __  ____ _______\______   \|  |  _____     __| _/ ____      
 \     / |  ||  | \  \/ /_/ __ \\_  __ \|    |  _/|  |  \__  \   / __ |_/ __ \     
 /     \ |  ||  |__\   / \  ___/ |  | \/|    |   \|  |__ / __ \_/ /_/ |\  ___/     
/___/\  \|__||____/ \_/   \___  >|__|   |______  /|____/(____  /\____ | \___  >    
      \_/                     \/               \/            \/      \/     \/     
                                                                                   
*/

#include <bits/stdc++.h>
using namespace std;

// ---------- Type Aliases ----------
using ll = long long;
using ull = unsigned long long;
using ld = long double;

// ---------- Common Containers ----------
using pii = pair<int,int>;
using pll = pair<ll,ll>;
using vi = vector<int>;
using vll = vector<ll>;
using vpii = vector<pii>;
using vpll = vector<pll>;

// ---------- Macros ----------
#define pb push_back
#define ff first
#define ss second
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define nl '\n'

// ---------- Fast IO ----------
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)

// ---------- Debug (Local only) ----------
#ifdef LOCAL
#define debug(x) cerr << #x << " = " << x << '\n'
#else
#define debug(x)
#endif

// ---------- Constants ----------
const ll INFLL = (ll)1e18;
const int INF = (int)1e9 + 5;
const int MOD = 1e9 + 7;

// ---------- Solve ----------
void solve()
{
    int n; cin >> n;
    vll a(n);
    for (auto &x : a) cin >> x;

    // Logic starts here
    vll b = {1};
    ll now = 1;
    for (int i = 1; i < n; i++)
    {
        ll diff = abs(a[i] - a[i - 1]);
        if (diff > (ll)sz(b)) b.pb(++now);
        else b.pb(b[(ll)sz(b) - diff]); 
    }
    
    for (auto &x : b)
    {
        cout << x << " ";
    }
}

// ---------- Main ----------
int main()
{
    fastio;
    
    int T = 1;
    cin >> T;
    while (T--) 
    {
        solve();
        cout << nl;
    }
    return 0;
}
