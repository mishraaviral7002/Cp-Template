int gcd(int a, int b) {
    while(b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int lcm(int n) {
    long long ans = 1;
    for (int i = 2; i <= n; i++) {
        ans = (ans * i) / gcd(ans, i);
    }
    return ans;
}