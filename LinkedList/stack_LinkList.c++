#include<iostream>
using namespace std;

Stack* head = NULL;
Stack* top = NULL;

class Stack {
    public:
        int data;
        Stack* next;

        Stack(int data) {
            this -> data = data;
            next = NULL;
        }
        Stack() {
            next = NULL;
        }

        void push(int data) {
            Stack* newNode = new Stack(data);
            if (!head) {
                head = top = newNode;
                return;
            }
            top -> next = newNode;
            top = newNode;
        }

        void pop(){
            if (!head) return;
            Stack* temp = head;
            if (!(head -> next)) {
                head = top = NULL;
                delete temp;
                return;
            }
            while (temp -> next != top) {
                temp = temp -> next;
            }
            top = temp;
            temp = temp->next;
            top->next = NULL;
            delete temp;
        }

        int peek() {
            if (!top) return -1;
            return top -> data;
        }

        bool isEmpty() {
            if (!top) return true;
            return false;
        }
};

int main() {
    Stack st;
    st.push(2);
    st.push(3);
    st.push(1);
    st.push(4);
    st.push(5);
    st.pop();
    cout << st.peek();
    cout << st.isEmpty();

}