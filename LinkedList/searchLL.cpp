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

// int checkIfPresent(Node* head, int val)
// {
//     Node* temp = head;
//     while(temp)
//     {
//         if(temp->data == val)
//         {
//             return 1;
//         }
//         temp = temp->next;
//     } 
//     return 0;
// }

int lenghtLL(Node* head)
{
    int cnt = 0;
    Node* temp = head;
    while(temp)
    {
        temp = temp->next;
        cnt++;
    }  
    return cnt;
}

 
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

// void traverse(Node* head)
// {
//     Node* temp = head;
//     while(temp)
//     {
//         cout<< temp->data <<" ";
//         temp = temp->next;
//     }  
// }

int main()
{
    vector<int> arr = {3,4,5,7};
    Node* head = convertArrLL(arr);
    // Node* temp = head;
    // while(temp)
    // {
    //     cout<< temp->data <<" ";
    //     temp = temp->next;
    // }    
    // int res = checkIfPresent(head,7);
    // if(res == 1)
    // {
    //     cout<<"Yes It Is Present"<<endl;
    // }
    // else{
    //     cout<<"Not Found!!!"<<endl;
    // }

    // traverse(head);
    cout<<lenghtLL(head);
}