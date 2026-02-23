#include<bits/stdc++.h>
using namespace std;

class Node
{
    public:
    int data;
    Node* next; 
    Node* back;
    
    public:
    Node(int data1, Node* next1, Node* back1)
    {
        data = data1;
        next = next1;
        back = back1;
    }

    public:
    Node(int data1)
    {
        data = data1;
        next = nullptr;
        back = nullptr;
    }
};

Node* convert2DLL(vector<int> &arr)
{
    Node* head = new Node(arr[0]);
    Node* prev = head;
    for (int i = 1; i < arr.size(); i++)
    {
        Node* temp = new Node(arr[i],nullptr,prev);
        prev->next = temp;
        prev = temp;
    }
    return head;
}

void print(Node* head)
{
     while(head != NULL)
     {
        cout<<head->data<<" ";
        head = head->next;
     }
}

Node* reverse(Node* head)
{
    Node* cur = head;
    Node* last = NULL;
    while(cur != NULL)
    {
        last = cur->back;
        cur->back = cur->next;
        cur->next = last;
        cur = cur->back;
    }
    return last->back;
}


int main()
{
    vector<int> arr = {32,46,1,3,9,76};
    Node* head = convert2DLL(arr);

    head = reverse(head);
    print(head);
    return 0; 
}
