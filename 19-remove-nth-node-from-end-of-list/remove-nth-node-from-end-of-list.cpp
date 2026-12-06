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
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp=head;

        for(int i=0;i<n;i++){
            temp=temp->next;
        }
        if(temp==NULL){
            ListNode* result=head->next;
            delete head;
            return result;
        }

        ListNode* prev=head;

        while(temp != NULL && temp->next != NULL){
            prev=prev->next;
            temp=temp->next;
        }
        ListNode* delNode=prev->next;
        prev->next=prev->next->next;
        delete delNode;
        return head;
    }
};


//2 PASS APPROACH


// class Solution {
// public:
//     int length(ListNode* head){
//         int len=0;
//         while(head != NULL){
//             len++;
//             head=head->next;
//         }
//         return len;
//     }
//     ListNode* removeNthFromEnd(ListNode* head, int n) {
//         int len=length(head);

//         if(len==n){
//             ListNode* temp=head->next;
//             delete head;
//             return temp;
//         }
//         int travel_length=len-n;

//         ListNode* prev=NULL;
//         ListNode* temp=head;

//         while(travel_length--){
//             prev=temp;
//             temp=temp->next;
//         }
//         prev->next=temp->next;
//         delete temp;

//         return head;

//     }
// };