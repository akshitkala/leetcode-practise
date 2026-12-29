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
        if(head==NULL) return head;
        Node* temp=head;
        while(temp!=NULL){
            Node* copy = new Node(temp->val);
            copy->next=temp->next;
            temp->next=copy;
            temp=copy->next;
        }
        temp=head;
        while(temp!=NULL && temp->next!=NULL){  
            if(temp->random!=NULL){
            temp->next->random=temp->random->next;
            }
            temp=temp->next->next;
        } 
        Node* head1=head;
        Node* head2=head->next;
        head=head2;
        // bool connect=false;
        while(head1!=NULL && head2!=NULL){
            head1->next=head2->next;
            head1=head1->next;
            if(head1==NULL) return head;
            head2->next=head1->next;
            head2=head2->next;
        }
        return head;
    }
};