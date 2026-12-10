
    #include <stdlib.h>

    
    return a;
}

static int cmp_int(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}

long long sumOfGCDOfPairs(int* nums, int numsSize) {
    int n = numsSize;
    if (n < 2) return 0;

    int *pref = (int *)malloc(sizeof(int) * n);

    int cur = 0;
    for (int i = 0; i < n; i++) {
        cur = gcd_ll(cur, nums[i]);
        pref[i] = cur;
    }

    qsort(pref, n, sizeof(int), cmp_int);

    long long ans = 0;
    int l = 0, r = n - 1;
    while (l < r) {
        ans += gcd_ll(pref[l], pref[r]);
        l++;
        r--;
    }

    free(pref);
    return ans;
}
