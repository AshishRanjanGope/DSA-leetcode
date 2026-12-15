/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if (root == NULL)
            return "";

        queue<TreeNode*> q;

        q.push(root);
        string s;

        while (!q.empty()) {
            int n = q.size();

            while (n--) {
                TreeNode* node = q.front();
                q.pop();

                if (node == NULL) {
                    s += "|#|";

                } else {
                    s += '|' + to_string(node->val) + '|';
                    q.push(node->left);
                    q.push(node->right);
                }
            }
        }
        return s;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
    if (data.empty()) return nullptr;

    // Helper lambda to extract the next token wrapped in '|...|'
    int i = 0;
    auto nextToken = [&]() -> string {
        while (i < data.size() && data[i] == '|') i++; // skip opening '|'
        string token = "";
        while (i < data.size() && data[i] != '|') {
            token += data[i++];
        }
        i++; // skip closing '|'
        return token;
    };

    string rootVal = nextToken();
    if (rootVal == "#" || rootVal.empty()) return nullptr;

    TreeNode* root = new TreeNode(stoi(rootVal));
    queue<TreeNode*> q;
    q.push(root);

    while (!q.empty() && i < data.size()) {
        TreeNode* curr = q.front();
        q.pop();

        // 1. Process Left Child
        string leftVal = nextToken();
        if (!leftVal.empty() && leftVal != "#") {
            curr->left = new TreeNode(stoi(leftVal));
            q.push(curr->left);
        }

        // 2. Process Right Child
        string rightVal = nextToken();
        if (!rightVal.empty() && rightVal != "#") {
            curr->right = new TreeNode(stoi(rightVal));
            q.push(curr->right);
        }
    }

    return root;
}
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));