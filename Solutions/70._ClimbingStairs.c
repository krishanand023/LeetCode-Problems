int climbStairs(int n) {
    if (n <= 2) return n;

    int a = 1, b = 2, c;

    for (int i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }

    return c;
}
//this is basically our normal Fibonacci series, but instead of starting with 0 and 1. this one starts with 1 & 2.
