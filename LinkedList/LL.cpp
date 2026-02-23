#include<bits/stdc++.h>
using namespace std;

struct Node{  // here we can also create the class instead of struct
    public:
    int data;
    Node* next;

    public:
    Node(int data1, Node* next1)
    {
        data = data1;
        next = next1;
    }

    public:
    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};
 
int main()
{
    vector<int> arr = {2,4,5,7};
    // // Node* y = new Node(arr[0]);  // for second one where there is direct declaration of nullptr to next  
    // Node* y = new Node(arr[0],nullptr);  // creating a pointer
    // cout<<y->data;
    Node y = Node(arr[0],nullptr);  // creating a object
    // // cout<<y;
    cout<<y.data;
    cout<<y.next;


    // vector<int> arr = {3,4,5,7};
    // Node* head = convertArrLL(arr);
    // cout<<temp->data;
    
    
}