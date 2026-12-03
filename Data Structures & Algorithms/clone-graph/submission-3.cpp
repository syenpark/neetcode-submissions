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
    Node* cloneGraph(Node* node) {
        if (node == nullptr) return node;

        unordered_map<Node*, Node*> copies;
        copies[node] = new Node(node->val);

        vector<Node*> stack_;
        stack_.reserve(100);

        stack_.push_back(node);

        while(!stack_.empty()) {
            Node* current = stack_.back();
            stack_.pop_back();

            for (Node* neighbor: current->neighbors) {
                if (!copies.contains(neighbor)) {
                    copies[neighbor] = new Node(neighbor->val);
                    stack_.push_back(neighbor);
                }

                copies[current]->neighbors.push_back(copies[neighbor]);
            }
        }

        return copies[node];
    }
};
