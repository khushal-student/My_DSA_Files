#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node {
    public:
        int data;
        Node* left;
        Node* right;
        
        Node (int data) {
            this -> data = data;
            left = NULL;
            right = NULL;
        }
};

Node* buildTree (Node* root) {
    cout << "Enter Data: " << endl;
    int data;
    cin >> data;
    if (data == -1) {
        return NULL;
    }
    root = new Node(data);
    root -> left = buildTree(root -> left);
    root -> right = buildTree(root -> right);
    return root;
}

void levelOrderTraversal(Node* root) {
    queue<Node*> q;
    // vector<int> ans;
    if (!root) return;
    q.push(root);
    q.push(NULL);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();
        if (!curr) {
            cout << endl;
            if (!q.empty()) q.push(NULL);
            continue;
        }
        cout << curr -> data << " ";

        if (curr -> left) {
            q.push(curr -> left);
        }
        if (curr -> right) {
            q.push(curr -> right);
        }
    }
    // return ans;
}

void inOrderTraversal(Node* root) {
    if (!root) {
        return;
    }
    inOrderTraversal(root -> left);        // Left
    cout << root -> data << " ";  // Root
    inOrderTraversal(root -> right);       // Right
}

void preOrderTraversal(Node* root) {
    if (!root) {
        return;
    }
    cout << root -> data << " ";  // Root
    preOrderTraversal(root -> left);        // Left
    preOrderTraversal(root -> right);       // Right
}

void postOrderTraversal(Node* root) {
    if (!root) {
        return;
    }
    postOrderTraversal(root -> left);        // Left
    postOrderTraversal(root -> right);       // Right
    cout << root -> data << " ";  // Root
}

void inorder(Node* root) {          // using iterative method
    Node* temp = root;
    while (temp -> left) {
        temp = temp -> left;
    }
    cout << temp -> data;
    while (temp -> right) {
        temp = temp -> right;
    }
}

void buildFromLevel(Node* &root) {
    queue<Node*> q;
    int data;
    cout << "Enter Data: ";
    cin >> data;
    root = new Node(data);
    q.push(root);
    while (!q.empty()) {
        Node* temp = q.front();
        q.pop();
        int leftData, rightData;
        cout << "Enter Data for Left Node: " << endl;
        cin >> leftData;
        if (leftData != -1) {
            temp -> left = new Node(leftData);
            q.push(temp -> left);
        }
        cout << "Enter Data for Right Node: " << endl;
        cin >> rightData;
        if (rightData != -1) {
            temp -> right = new Node(rightData);
            q.push(temp -> right);
        }
    }
}

int main () {
    Node* root = NULL;
    root = buildTree(root);
    // 5 10 15 -1 -1 25 -1 -1 20 -1 -1
    // levelOrderTraversal(root);       // 5 10 20 15 25 35
    inOrderTraversal(root);
    cout << endl;
    preOrderTraversal(root);
    cout << endl;
    postOrderTraversal(root);
}



// Boundary Traversal of Binary Tree
// private:
// void leftPart(Node *root, vector<int> &ans)
// {
//     if (!root)
//         return;
//     if (!root->left && !root->right)
//     {
//         return;
//     }
//     ans.push_back(root->data);
//     leftPart(root->left, ans);
// }
// void leafPart(Node *root, vector<int> &ans)
// {
//     if (!root)
//         return;
//     if (!root->left && !root->right)
//     {
//         ans.push_back(root->data);
//         return;
//     }
//     leafPart(root->left, ans);
//     leafPart(root->right, ans);
// }
// void rightPart(Node *root, vector<int> &ans)
// {
//     if (!root)
//         return;
//     if (!root->left && !root->right)
//     {
//         return;
//     }
//     rightPart(root->right, ans);
//     ans.push_back(root->data);
// }

// public:
// vector<int> boundaryTraversal(Node *root)
// {
//     // code here
//     vector<int> ans;
//     if (!root)
//         return ans;
//     vector<int> left;
//     leftPart(root, left);
//     vector<int> leaf;
//     leafPart(root, leaf);
//     vector<int> right;
//     rightPart(root, right);

//     for (auto i : left)
//     {
//         ans.push_back(i);
//     }
//     for (auto i : leaf)
//     {
//         ans.push_back(i);
//     }
//     for (auto i : right)
//     {
//         ans.push_back(i);
//     }
//     return ans;
// }