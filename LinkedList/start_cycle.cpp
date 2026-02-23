// // // /using hash map

// // class Solution {
// // public:
// //     ListNode *detectCycle(ListNode *head) 
// //     {
// //         if(head == NULL || head->next == NULL) return NULL;

// //         unordered_map<ListNode*,int> mpp;
// //         ListNode* temp = head;

// //         while(temp != NULL)
// //         {
// //             if(mpp.find(temp) != mpp.end()) return temp;
// //             mpp[temp] = 1;
// //             temp = temp->next;

// //         }
// //         return NULL;
// //     }
// // };


// class Solution {
// public:
//     ListNode *detectCycle(ListNode *head) 
//     {
//         if(head == NULL || head->next == NULL) return NULL;
//         ListNode* slow = head;
//         ListNode* fast = head;
//         while(fast != NULL && fast->next != NULL)
//         {
//             slow = slow->next;
//             fast = fast->next->next;
//             if(fast == slow)
//             {
//                 slow = head;
//                 while(fast != slow)
//                 {
//                     slow = slow->next;
//                     fast = fast->next;
//                 }
//                 return slow;
//             }
//         }
//         return NULL;
//     }
// };