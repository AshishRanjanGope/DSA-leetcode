class Codec {
public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {/// string stream to shorten the code 
        if (!root) return "";
        
        string s;
        queue<TreeNode*> q;
        q.push(root);
        
        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            
            if (!node) {
                s += "#,";
            } else {
                s += to_string(node->val) + ",";
                q.push(node->left);
                q.push(node->right);
            }
        }
        return s;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if (data.empty()) return nullptr;
        
        stringstream ss(data);
        string val;
        getline(ss, val, ',');
        
        TreeNode* root = new TreeNode(stoi(val));
        queue<TreeNode*> q;
        q.push(root);
        
        while (!q.empty()) {
            TreeNode* curr = q.front();
            q.pop();
            
            // Left child
            if (getline(ss, val, ',') && val != "#") {
                curr->left = new TreeNode(stoi(val));
                q.push(curr->left);
            }
            
            // Right child
            if (getline(ss, val, ',') && val != "#") {
                curr->right = new TreeNode(stoi(val));
                q.push(curr->right);
            }
        }
        return root;
    }
};