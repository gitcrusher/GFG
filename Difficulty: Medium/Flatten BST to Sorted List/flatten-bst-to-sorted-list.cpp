/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
  public:
  
    void inorder(Node* root, Node*& tail){
        if(root == nullptr)return;
        inorder(root->left, tail);
        Node* newNode = new Node(root->data);
        
        tail->right = newNode;
        tail = newNode;
        
        inorder(root->right, tail);
        
        
        
    }
    
    
    Node *flattenBST(Node *root) {
        // code here
        Node* dummy = new Node(-1);
        Node* tail = dummy;
        
        inorder(root, tail);
        
        Node* head = dummy->right;
        
        delete dummy; 
        
        return head;
        
        
    }
};