#include <bits/stdc++.h>
using namespace std;
#define st first 
#define nd second
#define nl "\n"
#define out(x) cout << (x) << "\n"
#define ou2(x, y) cout << (x) << " " << (y) << "\n"
#define pb push_back
#define All(v) v.begin(), v.end()
#define rep(i,a,b) for(int i = a; i < b; i++)
#define range(i,a,b) for(int i = a; i <= b; i++)
#define log(vec) \
for(unsigned _i = 0; _i < (vec).size(); ++_i) { std::cout << (vec)[_i] << " "; } \
std::cout << "\n"
#define log2d(grid) { \
    size_t _h = 0; \
    for (const auto& _col : (grid)) _h = std::max(_h, _col.size()); \
    int _w = 1; \
    for (const auto& _col : (grid)) for (const auto& _v : _col) _w = std::max(_w, (int)std::to_string(_v).size()); \
    int _lw = (int)std::to_string(_h ? _h - 1 : 0).size(); \
    for (size_t _j = 0; _j < (grid).size(); ++_j) _w = std::max(_w, (int)std::to_string(_j).size()); \
    for (size_t _r = _h; _r-- > 0; ) { \
        std::cout << std::setw(_lw) << _r << " | "; \
        for (const auto& _col : (grid)) { \
            if (_r < _col.size()) std::cout << std::setw(_w) << _col[_r] << " "; \
            else std::cout << std::setw(_w) << "" << " "; \
        } \
        std::cout << "\n"; \
    } \
    std::cout << std::string(_lw, ' ') << " +"; \
    for (size_t _j = 0; _j < (grid).size(); ++_j) std::cout << std::string(_w + 1, '-'); \
    std::cout << "\n" << std::string(_lw + 3, ' '); \
    for (size_t _j = 0; _j < (grid).size(); ++_j) std::cout << std::setw(_w) << _j << " "; \
    std::cout << "\n"; \
}
#define load(vec, n) \
for(int _i = 0; _i < (n); ++_i) \
{ \
    int _x; \
    std::cin >> _x; \
    (vec).push_back(_x); \
}
#define mmax(a, b) (a) = std::max((a), (b))
#define mmin(a, b) (a) = std::min((a), (b))
typedef long long ll;
typedef long double ld;
typedef pair<int,int> pi;
typedef vector<pair<int,int>> vpi;
typedef vector<int> vi;
typedef vector<vector<int>> vii;

void solve(){
	int n;
	cin >> n;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
	    solve();
    }



    return 0;
}
