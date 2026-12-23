/**
 *    author: TomDev - Tran Hoang Quan
 *    created: 2026-12-23 10:06:09
 *    country: Vietnam - VNM
 *    repo: github.com/TomDevX/CP-Archive
 * ----------------------------------------------------------
 *    title: 
 *    source: 
 *    submission: 
 *    status: WIP
 * ----------------------------------------------------------
 *    tags: 
 *    complexity: 
 *    metacognition: 
 *    note: 
**/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdio>
#include <string>
#include <utility>

using namespace std;

// --- [ DEBUGGING & LOCAL CONFIG ] ---
#if __has_include("TomDev.h") && defined(LOCAL)
    #include "TomDev.h"
    #define dbg(x,i) cerr << "BreakPoint(" << i << ") -> " << #x << " = " << (x) << '\n'
#else
    #define dbg(x,i)
#endif
#define NAH_I_WOULD_WIN 0

// --- [ MACROS ] ---
#define all(x,bonus) std::begin(x)+(bonus), std::end(x)
#define sub(x, st, ed) std::begin((x)) + (st), std::begin((x)) + (ed) + 1
#define filter(x,bonus) (x).erase(unique(std::begin((x))+(bonus), std::end((x))), std::end((x)))
#define rall(x,bonus) (x).rbegin(),(x).rend()-(bonus)
#define fastio ios_base::sync_with_stdio(false);cin.tie(NULL);
#define fi first
#define se second
#define eb emplace_back
#define sz(x) (int)(x).size()

// --- [ TYPES & ALIASES ] ---
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using pll = pair<long long,long long>;
using pld = pair<long double,long double>;
using pii = pair<int,int>;
using pill = pair<int,long long>;
using vi = vector<int>;
using vvi = vector<vector<int>>;
using vll = vector<long long>;
using vvll = vector<vector<long long>>;
using vb = vector<bool>;
using vs = vector<string>;
using vpii = vector<pair<int,int>>;
using vpill = vector<pair<int,long long>>;
using vpll = vector<pair<long long,long long>>;

void setup(){
    if(!fopen("main.INP", "r")) return;
    freopen("main.INP", "r", stdin);
    freopen("main.OUT", "w", stdout);
}

// ----------------------- [ CONFIG & CONSTANTS ] -----------------------


// ----------------------- [ FUNCTIONS ] -----------------------


// ----------------------- [ MAIN ] -----------------------
void __TomDev(){
    int n = 8;
    vector<double> p = {0.9, 0.8, 0.7, 0.6, 0.4, 0.35, 0.2, 0.1}; 
    vector<int> y = {1,1, 0, 1, 0, 1, 0, 0};

    double lim = 0.3;
    int TP = 0, FP = 0, FN = 0, TN = 0;

    for(int i = 0; i < n; i++){
        int res = (p[i] >= lim);

        if(res != y[i]){ // False
            if(res == 1) FP++;
            else FN++;
        }
        else if(res == y[i]){ // True
            if(res == 1) TP++;
            else TN++;
        }
    }

    double precision = 1.0*TP/(TP + FP), recall = 1.0*TP/(TP + FN), F1 = 2*precision*recall/(precision + recall);

    cout << "(TP - FP - FN - TN) = " << TP << ' ' << FP << ' ' << FN << ' ' << TN << '\n';
    cout << "(Precision - Recall - F1) = " << precision << ' ' << recall << ' ' << F1 << '\n';

    int cap_tot = 0, tong_cap = 0;

    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if(y[i] == y[j]) continue;

            tong_cap++;
            int u = i, v = j;
            if(y[u] == 0) swap(u,v);

            if(p[u] > p[v]) cap_tot++;
        }
    }

    cout << "AUC = " << cap_tot << "/" << tong_cap << " = " << 1.0*cap_tot/tong_cap;
}

int main(){
    fastio;
    setup();

    int tc = 1;
    //cin >> tc;
    for(int t = 1; t <= tc; t++)
    {
        __TomDev();
    }
    return NAH_I_WOULD_WIN;
}