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
 
Node* removeHead(Node* head)
{
    if(head == NULL || head->next == NULL) return NULL;

    Node* prev = head;
    head = head->next;
    head->back = nullptr;
    prev->next = nullptr;
    delete prev;
    return head;
}

 Node* removeTail(Node* head)
 {
    if(head == NULL || head->next == NULL) return NULL;

    Node* tail = head;
    while(tail->next != NULL)
    {
        tail = tail->next;
    }                
        Node* prev = tail->back;
        prev->next = nullptr;
        tail->back = nullptr;
        delete tail;
        return head; 
    
 } 

 Node* removeKthEle(Node* head,int k)
 {
    if(head == NULL ) return NULL;

    Node* temp = head;
    int count = 1;
    while(temp != NULL)
    {
        if(count == k) break;
        temp = temp->next;
        count++;
    }

    if(temp == NULL)
    {
        cout << "Position " << k << " does not exist in the list.\n";
        return head;  // No change
    }

    Node* prev = temp->back;
    Node* front = temp->next;

    if(front == NULL && prev == NULL)
    {
        delete temp;
        return NULL;
    }

    else if(prev == NULL)
    {
        return removeHead(head);
    }
    else if(front == NULL)
    {
        return removeTail(head);
    }
    else
    {
        prev->next = front;
        front->back = prev;
        temp->next = nullptr;
        temp->back = nullptr;
        delete temp;
        return head;
    }
    return head;
 }

void deleteNode(Node* temp)
{
    Node* prev = temp->back;
    Node* front = temp->next;

    if(front == NULL)
    {
        prev->next = nullptr;
        temp->back = nullptr;
        delete temp;
        return;
    }
    prev->next = front;
    front->back = prev;

    temp->next = temp->back = nullptr;
    delete temp;
}

// Node* insertAfterHead(Node* head,int val)
// {
//     Node* newHead = new Node(val,head->next,head);
//     newHead->next->back = newHead;
//     head->next = newHead; 
//     return head;
// }

Node* insertBeforeHead(Node* head,int val)
{
    Node* newHead = new Node(val,head,nullptr);
    head->back = newHead;
    return newHead;
}

Node* insertBeforeTail(Node* head,int val)
{
    if(head->next == NULL)
    {
        return insertBeforeTail(head,val);
    }

    Node* tail = head;
    while(tail->next != NULL)
    {
        tail = tail->next;
    }
    Node* prev = tail->back;
    Node* newNode = new Node(val,tail,prev);
    prev->next = newNode;
    tail->back = newNode;
    return head;
}

Node* insertBeforeKthEle(Node* head,int val,int k)
{
    if(k == 1 )
    {
        return insertBeforeHead(head,val);
    }

    Node* temp = head;
    int count = 0;
    while(temp != NULL)
    {
        count++;
        if(count == k)
        {
            break;
        }
        temp = temp->next;
    }
    Node* prev = temp->back;

    Node* element = new Node(val,temp,prev);
    prev->next = element;
    temp->back = element;

    return head;
}

void insertBeforeNode(Node* node,int val)
{
    Node* prev = node->back;
    Node* newNode = new Node(val,node,prev);
    node->back = newNode;
    prev->next = newNode; 
}

int main()
{
    vector<int> arr = {32,46,1,3,9,76};
    // vector<int> arr = {2};
    Node* head = convert2DLL(arr);
    // head = removeHead(head);
    // head = removeTail(head);
    // head = removeKthEle(head,1);
    // deleteNode(head->next);

    // head = insertBeforeHead(head,100);
    // head = insertAfterHead(head,100); 

    // head = insertBeforeTail(head,100);
    // head = insertBeforeKthEle(head,100,5);
    insertBeforeNode(head->next,100);
    print(head);
    return 0; 
}

