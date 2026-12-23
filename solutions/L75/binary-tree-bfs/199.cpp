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
    vector<int> rightSideView(TreeNode* root) {
        // traverse the tree, root node is always in the answer
        // searching each level to see nodes
        // modded BFS: Map[level] = node (right most node is the last in the map)
        // keep a queue that keeps track of which node we visited. the front of the queue is the right most
        // when queue is empty terminate the algorithm
        vector<int> result;
        queue<TreeNode*> q;
        q.push(root); // could be null (empty tree)

        while (q.size()) {
            TreeNode* rightSide = nullptr;
            int qlength = q.size(); // nodes at each level

            for (int i = 0; i < qlength; i++) {
                TreeNode* node = q.front();
                q.pop();
                if (node) { // gets rid of null nodes
                    rightSide = node;
                    q.push(node->left);
                    q.push(node->right);
                }
            }
            if (rightSide) result.push_back(rightSide->val);
        }

        return result;
    }
};