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
    if (arr.empty()) return nullptr;  // important check!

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

Node* insertHead(Node* head,int ele)
{
    Node* temp = new Node(ele,head);
    return temp;
}

Node* insertTail(Node* head,int ele)
{
    if(head == NULL)
    {    
        return new Node(ele);
    }

    Node* element = new Node(ele);
    Node* temp = head;

    while(temp->next != NULL)
    {    
        temp = temp->next;
    }   
    temp->next = element;
    return head;
}

Node* insertPosition(Node* head,int ele, int k)
{
    if(head == NULL)
    {
        if(k == 1) return new Node(ele);
        else return NULL;
    }
    if(k == 1) 
    {
        Node* temp = new Node(ele);
        temp->next = head;
        return temp;
    }

    int count = 2;
    Node* temp = head;
    while(temp != NULL)
    {
        // // if we inc count here the we have to change the condition (k-1) instead of k
        if(count == k)
        {
            Node* element = new Node(ele);
            element->next = temp->next;
            temp->next = element;
            return head;
        }
        temp = temp->next;
        count++;
    }
    return head;
}

Node* insertBefore(Node* head,int ele, int x)
{
    if(head == NULL)
    {
        return NULL;
    }
    if(head->data == x) 
    {
        Node* temp = new Node(ele);
        temp->next = head;
        return temp;
    }

    // Node* prev = NULL;
    Node* temp = head;
    while(temp->next != NULL)  // then temp->next != NULL if we didnt use prev
    // while(temp != NULL)
    {
        // if(temp->data == x)
        if(temp->next->data == x)
        {
            Node* element = new Node(ele,temp->next);
            temp->next = element;
            return head;

            // Node* element = new Node(ele);
            // prev->next = element;
            // element->next = temp;
            // return head;
        }
        // prev = temp;
        temp = temp->next;
    }
    return head;
}

int main()
{
    vector<int> arr = {12,32,45,4,2,64,2,33};
    // vector<int> arr = {};
    Node* head = convertArrLL(arr);
    // head = insertHead(head,100);
    // head = insertTail(head,200);
    // head = insertPosition(head,200,7);
    head = insertBefore(head,200,33);
    print(head);
}