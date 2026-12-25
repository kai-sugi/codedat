#include <string>

using namespace std;

class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        if (str1 + str2 != str2 + str1) {
            return "";
        }

        int g = gcd(max(str1.size(), str2.size()), min(str1.size(), str2.size()));

        return str1.substr(0,g);
    }

    int gcd(int s1, int s2) { // Euclid's algorithm for gcd
        while (s2 != 0) {
            long long remainder = s1 % s2;
            s1 = s2;
            s2 = remainder;
        }
        return s1;
    }
};