#include<iostream>
using namespace std;

class Node {
    public:
        int data;
        Node* next;

        Node(int data) {
            this -> data = data;
            this -> next = NULL;
        }
};

void insertNode(Node * &tail, int pos, int data) {
    if (tail == NULL) {
        Node* newNode = new Node(data);
        tail = newNode;
        newNode -> next = newNode;
        return;
    }
    if (pos == 1) {
        Node* newNode = new Node(data);
        newNode -> next = tail -> next;
        tail -> next = newNode;

        if (tail == tail->next)
        {
            tail = newNode;
        }
        return;
    }
    int cnt = 1;
    Node* temp = tail;
    while (cnt < pos - 1) {
        temp = temp -> next;
        cnt++;
    }
    Node *newNode = new Node(data);
    newNode->next = temp->next;
    temp->next = newNode;
    if (temp == tail)
    {
        tail = newNode;
    }
}

void print(Node* tail) {
    Node* temp = tail -> next;
    do {
        cout << temp -> data << " ";
        temp = temp -> next;
    } while (temp != tail -> next);
    cout << endl;
}



int main() {
    Node* tail = NULL;
    insertNode(tail, 1, 15);
    insertNode(tail, 1, 12);
    insertNode(tail, 5, 11);
    insertNode(tail, 2, 113);
    insertNode(tail, 3, 114);
    print(tail);
    return 0;
}