#include <iostream>
#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};


// preorder using loop

vector<int> preorderTraversal(Node* root)
{
    vector<int> preorder;
    if(root == nullptr) return preorder;

    stack<Node*> st;
    st.push(root);
    while(!st.empty())
    {
        root = st.top();
        st.pop();
        preorder.push_back(root->data);
        if(root->right != nullptr) st.push(root->right);
        if(root->left != nullptr) st.push(root->left);
    }
    return preorder;
}


// void preorder(Node* node) {
//     if (node == nullptr)
//         return;

//     cout<<node->data << " ";
//     preorder(node->left);
//     preorder(node->right);
// }

// void inorder(Node* node)
// {
//     if(node == nullptr)
//     {
//         return;
//     }
//     inorder(node->left);
//     cout<<node->data<<" ";
//     inorder(node->right);
// }

// void postorder(Node* node)
// {
//     if(node == nullptr)
//     {
//         return;
//     }
//     postorder(node->left);
//     postorder(node->right);
//     cout<<node->data<<" ";
// }

class Solution{
    public:
    vector<vector<int>> levelorder(Node* root)
    {
        vector<vector<int>> ans;
        if(root == nullptr) return ans;
        queue<Node*> q;
        q.push(root);

        while(!q.empty())
        {
            int size = q.size();
            vector<int> level;
            for (int i = 0; i < size; i++)
            {
                Node* node = q.front();
                q.pop();
                if(node->left != nullptr) q.push(node->left);
                if(node->right != nullptr) q.push(node->right); 
                level.push_back(node->data);
            }
            ans.push_back(level);
        }
        return ans;
    }
};



int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->right = new Node(4);
    root->left->left = new Node(5);

//     1
// 2       3
//    4
    // cout<<"preorder-> ";
    // preorder(root);
    // cout<<endl;
    // cout<<"Inorder-> ";
    // inorder(root);
    // cout<<endl;
    // cout<<"Postorder-> ";
    // postorder(root);
    
    // Solution obj;
    // vector<vector<int>> res =  obj.levelorder(root);
    // cout << "Level Order Traversal: \n";
    // for(auto level:res)
    // {
    //     for(int val:level){
    //         cout<<val<<" ";
    //     }cout<<endl;
    // }
    // return 0;
    vector<int> res = preorderTraversal(root);
    cout << "preorder Order Traversal: \n";
        for(int val:res)
        {
            cout<<val<<" ";
        }
        cout<<endl;
}

