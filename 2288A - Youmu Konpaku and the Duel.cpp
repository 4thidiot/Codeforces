#include <algorithm>
#include <cstdio>
 
int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    while (t-- > 0) {
        int x;
        if (scanf("%d", &x) != 1) return 0;
        int best = x;  // attacking x times with no charges always works
        for (int a = 0; a <= x; ++a) {
            int damage = 0, stacks = a, moves = a;
            while (damage < x) {
                if (stacks == 0) {  // every remaining attack deals 1 damage
                    moves += x - damage;
                    break;
                }
                damage += stacks + 1;
                --stacks;
                ++moves;
            }
            best = std::min(best, moves);
        }
        printf("%d\n", best);
    }
    return 0;
}