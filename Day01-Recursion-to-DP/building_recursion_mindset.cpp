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
    
    or key ideas to frame DP questions:
    
    Level : Way to iterate over all solutions space efficiently
    Choice : for each level what moves we can make to go to next level
    Check : For each choice , check if the current partial soltuion is valid as per problem
    Move : if its valid choice evaluate that branch using Recursion
    
*/


/*
	Claims on Algo      
    
    
    Use LCCM:-
    L:-Level
    C:-Choice
    C:-Check
    M:-Move   
    
    sol1:
    Level :- Current stair
    Choice:- either take 1,2 or 3 step jump
    Check :- check further jumps can be possible if yes then take else (base case)
    Move  :- take the jumps (1,2,3)
    
    
    sol2:
    Level :- cell ------> (for each row)
    Choice :- place/not place -------> (which col)
    Check :- what uh have done for prev cells ------> (attack from prev queen)
    Move :- place/not place the queen move to next level
    
    
    sol3:
    Level :- item
    Choice :- take/not take
    Check :- time & count check
    Move :- take / not take the item
    
    think harder
*/


/*
	Questions:-
	
	Example 1:- how many ways we can reach upto N (we can do the jumps like 1,2,3)
	
	Example 2: no. of ways to place N-queens.
	
	Example 3: in AZ DP workshop ----> [N problems]-> (for ith problem {Ti,Si})
	  you have X time and K slots----->(Find max skill gain uh can get)?    
	
*/

void solve(){
    
}
signed main(){
    fastIO;
    lli t=1;
    cin >> t;
    while(t--){
        solve();
    }
}
