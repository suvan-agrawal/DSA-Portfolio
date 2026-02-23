// class Solution {
// public:
//     ListNode* reverseList(ListNode* head) 
//     {
//         if(head == NULL) return head;

//         ListNode* temp = head;
//         stack<int> st;
//         while(temp != NULL)
//         {
//             st.push(temp->val);
//             temp = temp->next;
//         }
//     temp = head;
//     while(temp != NULL)
//     {
//         temp->val = st.top();
//         st.pop();
//         temp = temp->next;
//     }
//     return head;
//     }
// };

// // Iterative
// class Solution {
// public:
//     ListNode* reverseList(ListNode* head) 
//     {
//         if(head == NULL) return head;

//         ListNode* prev = NULL;
//         ListNode* cur = head;
        
//         while(cur != NULL)
//         {
//             ListNode* next = cur->next;  // store next
//             cur->next = prev; // reverse link
//             prev = cur;  // move prev forward
//             cur = next;  // move cur forward
//         }

//     return prev;
//     }
// };

// Recursive

class Solution {
public:
    ListNode* reverseList(ListNode* head) 
    {
        if(head == NULL || head->next == NULL) return head;

        ListNode* newNode = reverseList(head->next);
        ListNode* front = head->next;
        front->next = head;
        head->next = NULL;

        return newNode;
    }
};