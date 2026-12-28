// Problem: Watermelon
// Platform: Codeforces
// URL: https://codeforces.com/problemset/problem/4/A
// Difficulty: 800
// Topic: C++ fundamentals
// Solved: 2026-12-28
// Standard: C++17
// Time: -
// Space: -


#include <stdio.h>

int main() {
    int w;
    scanf("%d", &w);

    if (w>2 && w%2==0) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
