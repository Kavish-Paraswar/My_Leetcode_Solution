/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    unordered_map<Node*, Node*> m;

    Node* cloneGraph(Node* node) {
        if (!node)
            return nullptr;

        m.clear();
        stack<Node*> s;
        Node* org_root = new Node(node->val);
        m[node] = org_root;
        s.push(node);

        while (!s.empty()) {
            Node* root = s.top();
            s.pop();

            for (auto& neigh : root->neighbors) {

                if (m.find(neigh) == m.end()) {
                    Node* temp = new Node(neigh->val);
                    m[neigh] = temp;
                    s.push(neigh);
                }

                m[root]->neighbors.push_back(m[neigh]);
            }
        }

        return org_root;
    }
};