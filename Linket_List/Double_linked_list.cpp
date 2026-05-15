#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* back;

    public:
    Node(int data1,Node* next1, Node* back1){
        data = data1;
        next = next1;
        back = back1;

    }
    public:
    Node(int data1){
        data = data1;
        next = nullptr;
        back = nullptr;
    }

};
Node* Convertarrtoll(vector<int>arr){
    Node* head = new Node(arr[0]);
    Node* prev = head;
    for(int i = 1 ; i<arr.size();i++){
        Node* temp = new Node(arr[i],nullptr,prev);
        prev->next=temp;
        prev = temp;
    }
    return head; 
}
void print(Node* head){
    while(head != NULL){
        cout<<head->data<<" ";
        head = head->next; 
    }
}
Node* deletenode(Node* head){
    if(head == NULL || head->next == NULL){
        return NULL;
    }
    Node* prev = head;
    head = head->next;
    head->back = nullptr;
    head->next = nullptr;

    delete prev;
    return head;
}
Node* deleteHead(Node* head) {
    if (head == NULL) {        // If list is empty
        return NULL;
    }

    Node* temp = head;         // Store current head
    head = head->next;         // Move head to next node
    delete temp;               // Free old head

    return head;               // Return new head
}
Node* deleteTail(Node* head) {

    if (head == NULL)              // Empty list
        return NULL;

    if (head->next == NULL) {      // Only one node
        delete head;
        return NULL;
    }

    Node* temp = head;

    // Traverse to second last node
    while (temp->next->next != NULL) {
        temp = temp->next;
    }

    delete temp->next;   // Delete last node
    temp->next = NULL;   // Update pointer

    return head;
}
Node* removekthelement(Node* head, int k){
    if(head == NULL){
        return NULL;
    }
    int cnt = 0;
    Node* kNode =  head;
    while(kNode!=NULL){
        cnt++;
        if(cnt==k)break;
        kNode=kNode->next;

    }
    Node* prev = kNode->back;
    Node* front = kNode->next;
    if(prev == NULL && front == NULL){
        return NULL;
    }
    else if (prev == NULL){
        return deleteHead(head);
    }
    else if(front == NULL){
        return deleteTail(head);
    }
    prev->next = front;
    front->back = prev;

    kNode->next = nullptr;
    kNode->back = nullptr;
    delete(kNode);
    return head;

}
Node* insertbeforehead(Node* head , int val){
    Node* newHead= new Node(val,head,nullptr);
    head->back = newHead;
    return newHead;

} 
Node* insertbeforetail(Node* head , int val){
    if(head->next == NULL){
        return insertbeforehead(head,val);
    }
    Node* tail = head;
    while(tail->next !=NULL){
        tail=tail->next;

    }
    Node* prev = tail->back;
    Node* newNode = new Node(val,tail,prev);
    prev->next = newNode;
    tail->back = newNode;
    return head;
}
Node* insertbeforekthelement(Node * head , int k, int val){
    if(k==1){
        return insertbeforehead(head,val);
    }
    Node* temp = head;
    int cnt = 0;
    while(temp!=NULL){
        cnt++;
        if(cnt==k)break;
        temp = temp->next;
    }
    Node* prev = temp->back;
    Node* newNode = new Node(val, temp,prev);
    prev->next = newNode;
    temp->back = newNode;
    return head;

}
void insertbeforenode(Node* node,int val){
    Node* prev = node->back;
    Node* newnode = new Node(val,node,prev );
    prev->next = newnode;
    node->back = newnode;
    
}
Node* reverseDLL(Node* head) {
    if(head == NULL || head->next == NULL){
        return head;
    }

    Node* temp = NULL;
    Node* current = head;

    while(current != NULL){
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev;
    }

    if(temp != NULL){
        head = temp->prev;
    }

    return head;
}
void deleteNode(Node* temp){
    Node* prev = temp->back;
    Node* front = temp->next;

    if(front == NULL){
        prev->next = nullptr;
        temp->back = nullptr;
        free(temp);
        return; 
    }
    prev->next = front;
    front->back = prev;
    temp->next = nullptr;
    temp->back = nullptr;
    free(temp);
}
int main(){
    vector<int> arr={12,5,8,7,};
    Node* head=Convertarrtoll(arr);
    head = insertbeforetail(head , 1);
    print(head);
    return 0;
}
    
