#include <iostream>
#include <queue>
using namespace std;

struct ListNode {
    int data;
    ListNode* prev;
    ListNode* next;
    ListNode(int val) : data(val), prev(nullptr), next(nullptr) {}
};

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
};

TreeNode* convertToBinaryTree(ListNode* head) {
    if (!head) return nullptr;

    TreeNode* root = new TreeNode(head->data);
    queue<TreeNode*> q;
    q.push(root);
    ListNode* curr = head->next;

    while (curr) {
        TreeNode* parent = q.front();
        q.pop();

        TreeNode* leftChild = new TreeNode(curr->data);
        parent->left = leftChild;
        q.push(leftChild);
        curr = curr->next;

        if (curr) {
            TreeNode* rightChild = new TreeNode(curr->data);
            parent->right = rightChild;
            q.push(rightChild);
            curr = curr->next;
        }
    }
    return root;
}

void postorder(TreeNode* root) {
    if (!root) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main() {
    ListNode* head = new ListNode(7);
    ListNode* current = head;
    int values[] = {5, 12, 3, 6, 1, 4, 9};

    for (int i = 0; i < 7; ++i) {
        current->next = new ListNode(values[i]);
        current->next->prev = current;
        current = current->next;
    }

    TreeNode* root = convertToBinaryTree(head);

    cout << "Postorder traversal: ";
    postorder(root);
    cout << endl;

    return 0;
}
