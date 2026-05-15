#include <bits/stdc++.h>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }

    Node(int val, Node* next1) {
        data = val;
        next = next1;
    }
};

// Convert Array to Linked List
Node* ConvertArr2LL(vector<int> &arr){
    if(arr.size() == 0) return NULL;

    Node* head = new Node(arr[0]);
    Node* mover = head;

    for(int i = 1; i < arr.size(); i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

// Print / Traversal function
void print(Node* head){
    Node* temp = head;

    while(temp != NULL){
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

// Insert at position
Node* insertposition(Node* head, int el, int k){
    
    if(head == NULL){
        if(k == 1){
            return new Node(el);
        }else{
            return head;
        }
    }

    if(k == 1){
        return new Node(el, head);
    }

    int cnt = 0;
    Node* temp = head;

    while(temp != NULL){
        cnt++;

        if(cnt == (k-1)){
            Node* x = new Node(el, temp->next);
            temp->next = x;
            break;
        }

        temp = temp->next;
    }

    return head;
}
Node* insertelement(Node* head, int el, int val){
    
    if(head == NULL){
        return NULL;
    }

    if(head->data == val){
        return new Node(el, head);
    }
    Node* temp = head;

    while(temp->next != NULL){

        if(temp->next->data==val){
            Node* x = new Node(el, temp->next);
            temp->next = x;
            break;
        }

        temp = temp->next;
    }

    return head;
}
Node* sortlist(Node* head){
    if(!head || !head->next)return head;

    Node* zerohead= new Node(-1);
    Node* onehead = new Node(-1);
    Node* twohead = new Node(-1);

    Node* zero = zerohead;
    Node* one = onehead;
    Node* two = twohead;
    Node* temp = head;
    while(temp){
        if(temp->data == 0 ){
            zero->next = temp;
            zero = zero->next;
        }else if(temp->data == 1){
            one->next = temp;
            one = one->next;
         }else{
            two->next = temp;
            two = two->next;
        }
        temp = temp->next;
    }
    zero->next = (onehead->next)?(onehead->next):(twohead->next);
    one->next = twohead->next;
    two->next = NULL;
}
int lengthofll(Node* head){
    Node* slow = head;
    Node* fast = head;
    
    while(fast!=NULL && fast->next!=NULL){
        slow= slow->next;
        fast = fast->next->next;
        
        if(slow==fast){
            int cnt=1;
            fast = fast->next;
            while(fast !=slow){
                fast=fast->next;
                cnt++;
            }
            return cnt;
        }
        
    }
    return 0;
    
}
void 

int main(){

    vector<int> arr = {12,5,8,7};

    Node* head = ConvertArr2LL(arr);

    head = insertposition(head,100,5);

    print(head);

}