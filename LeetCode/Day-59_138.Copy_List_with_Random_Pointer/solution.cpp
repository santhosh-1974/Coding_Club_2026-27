/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;

    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/
class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, int> indexByNode;
        vector<Node*> copies;
        Node* newHead = nullptr;
        Node* tail = nullptr;
        Node* current = head;
        int index = 0;

        while (current) {
            Node* copy = new Node(current->val);
            copies.push_back(copy);
            indexByNode[current] = index++;

            if (!newHead) {
                newHead = tail = copy;
            } else {
                tail->next = copy;
                tail = copy;
            }
            current = current->next;
        }

        current = head;
        tail = newHead;
        while (current) {
            if (current->random) {
                tail->random = copies[indexByNode[current->random]];
            }
            current = current->next;
            tail = tail->next;
        }
        return newHead;
    }
};
