#include <vector>
using namespace std;

class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int maximum = INT_MIN;

        for (int i = 0; i < candies.size(); i++) {
            maximum = max(maximum, candies[i]);
        }

        vector<bool> result;

        for (int i = 0; i < candies.size(); i++) {
            if (candies[i] + extraCandies >= maximum) {
                result.push_back(true);
            } else {
                result.push_back(false);
            }
        }

        return result;
    }
};