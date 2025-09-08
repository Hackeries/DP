#include <bits/stdc++.h>
using namespace std;
#define fastIO ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0)
#define lli long long
#define pii pair<lli, lli>
#define fi first
#define sc second
#define pb push_back
#define ppb pop_back
#define EB emplace_back
#define MP make_pair
#define vi vector<lli>
#define vpii vector<pii>
#define vov vector<vi>
#define vovp vector<vector<pii>>
#define mp map<lli, lli>
#define inp(v) for (auto& x : v) cin >> x;
#define all(v) (v).begin(), (v).end()

// Loops
#define rep(i, a, b) for (lli i = a; i < b; i++)
#define fr(i, n) for (lli i = 0; i < n; ++i)
#define br(n, i) for (lli i = n; i >= 0; --i)
#define per(i, b, a) for (lli i = b; i >= a; --i)
#define vovfr(i, n, j, m) fr(i, n) fr(j, m)

// Input helpers
#define readGraph(adj, m) fr(i, m) { lli u, v; cin >> u >> v; adj[u].pb(v); adj[v].pb(u); }
#define readGraphDir(adj, m) fr(i, m) { lli u, v; cin >> u >> v; adj[u].pb(v); }

// Graph/DSU/Tree Helpers
#define adjlist(n) vector<vi> adj(n)
#define vis(n) vector<bool> vis(n, false)
#define parent(n) vi par(n, -1)
#define dsu_find(x) (par[x] < 0 ? x : par[x] = dsu_find(par[x]))
#define dsu_union(x, y) if ((x = dsu_find(x)) != (y = dsu_find(y))) { par[y] += par[x]; par[x] = y; }
#define edge(u, v) adj[u].pb(v); adj[v].pb(u);

// Priority Queue Shortcuts
#define minpq priority_queue<lli, vi, greater<lli>>
#define maxpq priority_queue<lli>

// Debugging
#define dbg(x) cerr << #x << " = " << x << "\n";
#define dbg2(x, y) cerr << #x << " = " << x << ", " << #y << " = " << y << "\n";
#define printVec(v) for (auto x : v) cout << x << " "; cout << "\n";

// Constants
const lli INF = 1e18;
const lli MOD = 1e9 + 7;

#define yes cout << "YES\n"
#define no cout << "NO\n"

lli gcd(lli a, lli b){return b == 0 ? a : gcd(b,a%b);}
lli binpow(lli base, lli expo){
    if(expo == 0)return 1;

    if(expo%2 == 1){
        return (base * binpow(base , expo-1));
    }else{
        lli temp = binpow(base , expo / 2);
        return (temp * temp);
    }
}

/*
    Small Observation     
      
    always try to solve for one case and build rec function for it
      
*/


/*
    Claims on Algo      
      
      
*/
lli n;

// stairs
lli jumps(lli level){
    
    // for(all(choices)){
    //  if(check(valid choice)){
    //      move(choice)
    //  }
    // }
    
    // pruning
    if(level > n)return 0;
    // base case
    if(level == n)return 1;
    
    lli ans = 0;
    for(lli step = 1;step<=3;++step){
        if(level+step <= n){
            lli ways = jumps(level+step);
            ans+=ways;
        }
    }
    return ans;
}


// N-Queens
lli queens[20];

bool check(lli row,lli col){
    fr(i,row){
        lli prow = i,pcol = queens[i];
        
        if((pcol == col) || (abs(row-prow) == abs(col-pcol)))return 0;
    }
    return 1;
}
lli nqueens(lli level){
    if(level == n)return 1;
    
    lli ans = 0;
    for(lli col = 1;col<=n;++col){
        if(check(level,col)){
            queens[level] = col;
            ans+=nqueens(level+1);
            queens[level] = -1; 
        }
    }
    return ans;
}

// problems
lli s[1001],t[1001],taken[1001];
lli x,k;
bool check(lli level){
    lli timetaken = 0,itemtaken = 0;
    fr(i,level){
        if(taken[i]){
            timetaken+=t[i];
            itemtaken++;
        }
    }
    timetaken+=t[level];
    itemtaken++;
    
    return (timetaken<=x and itemtaken<=k);
}
lli rec(lli level){
    if(level == n)return 0;
    
    lli ans = rec(level+1); // don't take
    
    // take
    if(check(level)){
        taken[level] = 1;
        ans = max(ans,s[level] + rec(level+1));
        taken[level] = 0;
    }
    return ans;
    
}
void solve(){
    cin >> n;
    // cout << jumps(1) << "\n";
    // memset(queens,-1,sizeof(queens));
    // cout << nqueens(0) << "\n";
    fr(i,n){
        cin >> t[i] >> s[i];
    }
    cin >> x >> k;
    cout << rec(0) << "\n";
}
signed main(){
    fastIO;
    lli t=1;
    // cin >> t;
    while(t--){
        solve();
    }
}
