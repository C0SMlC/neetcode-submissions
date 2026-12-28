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
        unordered_map<Node*, Node*> clone;
        queue<Node*> q;

        Node* newHead = nullptr;

        if (node) {
            newHead = new Node(node->val);
            q.push(node);
            clone[node] = newHead;
        }

        while (!q.empty()) {
            Node* head = q.front();
            q.pop();

            int neighbors = head->neighbors.size();

            for (int i = 0; i < neighbors; i++) {
                if (!clone.contains(head->neighbors[i])) {
                    Node* newNode = new Node(head->neighbors[i]->val);
                    clone[head->neighbors[i]] = newNode;

                    q.push(head->neighbors[i]);
                }
                clone[head]->neighbors.push_back(clone[head->neighbors[i]]);
            }
        }

        return newHead;
    }
};
