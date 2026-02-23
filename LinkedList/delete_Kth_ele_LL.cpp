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

Node* removeKEle(Node* head, int k)
    {
        if(head == NULL) return head;

        if(k == 1)
        {
            Node* temp = head;
            head = head->next;
            delete temp;
            return head;    
        }

        Node* prev = head;
        int count = 2;
        Node* temp = head->next;

        while(temp != NULL)
        {
            if(count == k)
            {
                prev->next = temp->next;
                delete temp;
                break;      
            }
            prev = temp;
            temp = temp->next;
            count++;
        }
        return head;
    }

Node* removeEle(Node* head, int ele)
    {
        if(head == NULL) return head;

        if(ele == head->data)
        {
            Node* temp = head;
            head = head->next;
            delete temp;
            return head;    
        }

        Node* prev = head;
        Node* temp = head->next;

        while(temp != NULL)
        {
            if(temp->data == ele)
            {
                prev->next = temp->next;
                delete temp;
                break;      
            }
            prev = temp;
            temp = temp->next;
        }
        return head;
    }


int main()
{
    vector<int> arr = {12,32,45,4,2,64,2,33};
    Node* head = convertArrLL(arr);
    // head = removeKEle(head,2);
    head = removeEle(head,3300);
    print(head);
}
