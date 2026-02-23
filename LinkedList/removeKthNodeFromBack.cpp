/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
// class Solution {
// public:
//     int sizeLL(ListNode* head)
//     {
//         int count = 0;
//         ListNode* fast = head;
//         while(fast != NULL && fast->next != NULL)
//         {   
//             count += 2;
//             fast = fast->next->next;
//         }
//         if(fast != NULL)
//         {
//             count++;
//         }
//         return count;
//     }

//     ListNode* removeNthFromEnd(ListNode* head, int n) 
//     {   
//         ListNode* temp = head;
//         ListNode* prev = NULL;
//         ListNode* nextNode = NULL;

//         if(head == NULL || (head->next == NULL && n == 1)) return NULL;
//         if(n == 1)
//         {
//             while(temp->next != NULL)
//             {
//                 prev = temp;
//                 temp = temp->next;
//             }
//             prev->next = NULL;
//             delete temp;
//             return head;
//         }
//         int size = sizeLL(head);
//         int traverse = size - n;
//         if(traverse == 0)
//         {
//             ListNode* newHead = head->next;
//             delete head;
//             return newHead;
//         }
//         while(traverse > 0)
//         {
//             traverse--;
//             prev = temp;
//             temp = temp->next;
//         }
//         nextNode = temp->next;
//         prev->next = temp->next;
//         temp->next = NULL;
//         delete temp;
//         return head;
//     }
// };

// optimal
// class Solution 
// {
//     public:
//     ListNode* removeNthFromEnd(ListNode* head, int n) 
//     {
//         ListNode* slow = head;
//         ListNode* fast = head;

//         for(int i = 0; i < n; i++)
//         {
//             fast = fast->next;
//         }
//         if(fast == NULL)
//         {
//             ListNode* newHead = head->next;
//             return newHead;
//         }
//         while(fast->next != NULL)
//         {
//             slow = slow->next;
//             fast = fast->next;
//         }
//         ListNode* delNode = slow->next;
//         slow->next = slow->next->next;
//         delete delNode;
//         return head;
//     }
// };


// here the point is when we traverse the fast till out kth node its first round we can assume,
// then till fast is not null we move forward but with it slow also move but slow start from begining so at last the slow point out the kth node from last
// and is fast become null it means the k is == to the size of the LL and from back the size it means the first node so we will directly delete the first node
// here the fast will start from 0 cause if started with 1 then we have to face the problem to delete the head node as on n = size of the array the fast will not become the null
// and as fast is start with 0 we will get the slow pointing to the node before the node we have to delete