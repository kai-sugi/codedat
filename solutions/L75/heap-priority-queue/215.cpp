#include <vector>
#include <queue>

using namespace std;

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> pq; // priority queue default is maxheap

        for (int n : nums) {
            pq.push(n);
        }

        for (int i = 0; i < k - 1; i++) { // k - 1 to get kth largest element
            pq.pop();
        }

        return pq.top();
    }
};