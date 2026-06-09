int lucas(int n) {
    if (n == 0) return 2;                   //L[0] = 2
    if (n == 1) return 1;                   //L[1] = 1
    return lucas(n - 1) + lucas(n - 2);     //L[n] = L[n - 1] + L[n - 2]
}
