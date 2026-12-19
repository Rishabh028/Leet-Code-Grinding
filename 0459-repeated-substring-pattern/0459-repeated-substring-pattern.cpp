class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        const size_t n = s.size();
        if (n < 2) return false;           

        uint16_t divs[64];
        size_t m = 0;
        for (size_t i = 1; i * i <= n; ++i) {
            if (n % i != 0) continue;
            divs[m++] = static_cast<uint16_t>(i);
            if (const size_t j = n / i; j != i && j != n) {
                divs[m++] = static_cast<uint16_t>(j);
            }
        }
        sort(divs, divs + m);

        const char* base = s.data();
        for (size_t k = 0; k < m; ++k) {
            const size_t d = divs[k];
            if (memcmp(base + d, base, n - d) == 0) return true;
        }
        return false;
    }
};