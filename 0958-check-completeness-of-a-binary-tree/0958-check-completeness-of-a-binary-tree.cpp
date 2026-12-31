class Solution {
public:
    bool isCompleteTree(TreeNode* root) {
        queue<TreeNode*> que;
        que.push(root);
        bool seen_null = false;
        while(!que.empty()){
            int siz = que.size();
            while(siz > 0) {
                siz--;
                TreeNode* node = que.front();
                if(node == nullptr) {
                    seen_null = true;
                }
                else{
                    if(seen_null == true) {
                    return false;
                    }
                    que.push(node->left);
                    que.push(node->right);
                }
                que.pop();
            }
        }
        return true;
    }
};