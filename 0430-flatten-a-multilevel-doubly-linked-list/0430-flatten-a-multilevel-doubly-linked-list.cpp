/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* flatten(Node* head) {
        if (head == NULL)
            return head;

        Node* temp = head;

        while (temp != NULL) {
            while (temp != NULL && temp->child == NULL) {
                temp = temp->next;
            }

            if (temp == NULL)
                return head;

            Node* childHead = flatten(temp->child);

            Node* nextPoint = temp->next;

            Node* tail = childHead;

            while (tail != NULL && tail->next != NULL)
                tail = tail->next;

            temp->next = childHead;
            temp->child = NULL;
            childHead->prev = temp;

            tail->next = nextPoint;

            if (nextPoint != NULL)
                nextPoint->prev = tail;

            temp = nextPoint;
        }

        return head;
    }
};