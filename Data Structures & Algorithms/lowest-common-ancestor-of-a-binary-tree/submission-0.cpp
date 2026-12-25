/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* ans = nullptr;
    bool hasHub(TreeNode *root, TreeNode *hub) {
        if(root == nullptr) {return false;}
        if(root->val == hub->val) return true;
        return hasHub(root->left, hub) || hasHub(root->right, hub);
    }

    pair<bool, bool> hasTwoHubs(TreeNode *root, TreeNode* p, TreeNode* q) {
        if(root == nullptr) return {false, false};
        bool foundOtherHub;
        if(root == p) {
            foundOtherHub = hasHub(root, q);
            if(foundOtherHub) ans = p;
            return {true, foundOtherHub};
        } else if(root == q) {
            foundOtherHub = hasHub(root, p);
            if(foundOtherHub) ans = q;
            return {foundOtherHub, true};
        }
        pair<bool,bool> left = hasTwoHubs(root->left, p, q);
        pair<bool,bool> right = hasTwoHubs(root->right, p, q);
        pair<bool,bool> result = {
            left.first || right.first,
            left.second || right.second
        };
        if(result.first && result.second && !ans) ans = root;
        return result;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        hasTwoHubs(root, p, q);
        return ans;
    }
};