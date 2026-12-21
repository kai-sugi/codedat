#include <vector>
#include <queue>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    int maxLevelSum(TreeNode* root) {
        pair<int,int> levelValue = {INT_MIN, INT_MIN};
        queue<TreeNode*> q;
        int level = 0;
        q.push(root);

        // keep track of all the levels with a queue

        while(q.size()) {
            int qlength = q.size();
            int sum = 0;
            level++; // increment level first 1-indexed
            for (int i = 0; i < qlength; i++) {
                TreeNode* node = q.front();
                q.pop();
                if (node) { // ignore all null nodes
                    sum += node->val; // add all values from level
                    if (node->left) q.push(node->left); // if we dont do this itll count the last row of all nullptrs and sum would be 0
                    if (node->right) q.push(node->right);
                }
            }
            // after the level check for max
            if (sum > levelValue.second) { // not greater than or equal to account for smallest level
                levelValue.first = level;
                levelValue.second = sum;
            }
        }

        return levelValue.first;
    }
};