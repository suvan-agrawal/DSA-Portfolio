// // /**
// //  * Definition for singly-linked list.
// //  * struct ListNode {
// //  *     int val;
// //  *     ListNode *next;
// //  *     ListNode() : val(0), next(nullptr) {}
// //  *     ListNode(int x) : val(x), next(nullptr) {}
// //  *     ListNode(int x, ListNode *next) : val(x), next(next) {}
// //  * };
// //  */
// // class Solution {
// // public:
// //     bool isPalindrome(ListNode* head) 
// //     {
// //         if(head == NULL || head->next == NULL) return true;


// //         ListNode* temp = head;
// //         ListNode newLL = NULL;
// //         stack<int> st;

// //         while(temp != NULL)
// //         {
// //             st.push(temp->val);
// //             temp = temp->next;
// //         }
// //         temp = head;
// //         while(temp!= NULL)
// //         {
// //             if(temp->val != st.top()) return false;
// //             temp = temp->next;
// //             st.pop();
// //         }
// //         return true;
// //     }
// // };

// //  optimal

// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode() : val(0), next(nullptr) {}
//  *     ListNode(int x) : val(x), next(nullptr) {}
//  *     ListNode(int x, ListNode *next) : val(x), next(next) {}
//  * };
//  */
// class Solution {
// public:
//     // ListNode* reverse(ListNode* head)
//     // {
//     //     if(head == NULL || head->next == NULL) return head;

//     //     ListNode* newHead = reverse(head->next);
//     //     ListNode* front = head->next;
//     //     front->next = head;
//     //     head->next = NULL;
//     //     return newHead; 
//     // } 

//         ListNode* reverse(ListNode* head) {
//         ListNode* prev = nullptr;
//         ListNode* curr = head;
//         while (curr != nullptr) {
//             ListNode* next = curr->next;
//             curr->next = prev;
//             prev = curr;
//             curr = next;
//         }
//         return prev;
//         }

//     bool isPalindrome(ListNode* head) 
//     {
//         if(head == NULL || head->next == NULL) return true;

//         ListNode* slow = head;
//         ListNode* fast = head;

//         while(fast->next != NULL && fast->next->next != NULL)
//         {
//             slow = slow->next;
//             fast = fast->next->next;
//         }
//         ListNode* newNode = reverse(slow->next);
//         ListNode* first = head;
//         ListNode* second = newNode;

//         while(second != NULL)
//         {
//             if(first->val == second->val)
//             {
//                 first = first->next;
//                 second = second->next;

//             }
//             else
//             {
//                 // reverse(newNode); 
//                 return false;
//             }
//         }
//             // reverse(newNode);
//             return true;
//     }
// };