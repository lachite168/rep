#include <bits/stdc++.h>
using namespace std;

#define OVERLOAD_REP(a, b, c, d, name, ...) name
#define rep(...) OVERLOAD_REP(__VA_ARGS__, REP3, REP2, REP1, REP0)(__VA_ARGS__)
#define REP0(x) for (int _rep_counter = 0; _rep_counter < (x); ++_rep_counter)
#define REP1(i, x) for (int i = 0; (i) < (x); ++(i))
#define REP2(i, l, r) for (int i = (l); (i) < (r); ++(i))
#define REP3(i, l, r, c) for (int i = (l); ((c) > 0 ? (i) < (r) : (i) > (r)); i += (c))

int main(void)
{
    rep(i, 20, 10, -2) std::cout << "Hello" << i << "\n";
    return 0;
}