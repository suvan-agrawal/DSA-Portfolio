#include<bits/stdc++.h>
using namespace std;

class Node
{   
    public:
    int data;
    Node* next;

    public:
    Node(int data1,Node* next1)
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

Node* convertArrLL(vector<int> &arr)
{
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for (int i = 1; i < arr.size(); i++)
    {
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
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
    cout<<endl;
}

Node* removeHead(Node* head)
{
    if(head == NULL) return head;

    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
}

Node* removeTail(Node* head)
{
    if(head == nullptr || head->next == nullptr) return nullptr;
    Node* temp = head;
    while(temp->next->next != nullptr)
    {
        temp = temp->next;
    }
    delete temp->next;
    temp->next = nullptr;
    return head;
}

int main()
{
    vector<int> arr = {12,32,45,4,2,64,2,33};
    Node* head = convertArrLL(arr);
    // head = removeHead(head);
    head = removeTail(head);
    print(head);
}