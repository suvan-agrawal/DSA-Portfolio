// class Solution {
// public:
//     ListNode* middleNode(ListNode* head) 
//     {
//         if(head == NULL || head->next == NULL) return head;
//         ListNode* temp = head;
//         int size = 0;

//         while(temp != NULL)
//         {
//             size++;
//             temp = temp->next;
//         }
//         temp = head;
//         int mid = size/2;
//         for(int i = 0; i< mid; i++)
//         {
//             temp = temp->next;
//         }
//         return temp;
//     }
// };

//     {
//         if(head == NULL || head->next == NULL) return head;

//         ListNode* slow = head;
//         ListNode* fast = head;

//         while(fast != NULL && fast->next != NULL)  // if the length of linked list is odd then the fast wll stop at last but if it is even then the fast will stop at NULL that why we check for both here 
//         {
//             slow = slow->next;
//             fast = fast->next->next;
//         }
//         return slow;
//     }