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
        if(head == nullptr)
        {
            return head;
        }
        Node* tempNode = head;
        while(tempNode != nullptr)
        {
            Node* newNode = new Node(tempNode->val);
            newNode->next = tempNode->next;
            tempNode->next = newNode;
            tempNode = newNode->next;
        }

        tempNode = head;
        Node* newHead = head->next;
        while(tempNode != nullptr)
        {
            Node* randomNode = tempNode->random;
            if(randomNode != nullptr) tempNode->next->random = randomNode->next;
            else tempNode->next->random = nullptr;
            tempNode = tempNode->next->next;
        }

        tempNode = head;
        Node* newtempNode = newHead;
        while(newtempNode->next != nullptr)
        {
            tempNode->next = newtempNode->next;
            tempNode = tempNode->next;
            newtempNode->next = newtempNode->next->next;
            newtempNode = newtempNode->next;
        }
        tempNode->next = nullptr;
        return newHead;
    }
};
