#include <iostream>
using namespace std;

class node{
public:
    int data;
    node* next;
    node(int val){
        data = val;
        next = NULL;
    }
};

void insertAtTail(node* &head, int val){
    node* n = new node(val);
    if(head == NULL){
        head = n;
        return;
    }
    node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = n;
}

void insertAtHead(node* &head,int val){
    node* n = new node(val);
    n->next = head;
    head = n;
}

node* reverseLL(node* &head){
    node* prev = NULL;
    node* curr = head;
    node* next;

    while(curr != NULL){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    cout<<"Reversed LinkedList is : ";
    return prev;
}

node* reverseRecursive(node* &head){
    if(head == NULL || head->next == NULL){
        return head;
    }
    node* newHead = reverseRecursive(head->next);
    head->next->next = head;
    head->next = NULL;

    return newHead;
}

node* reverseKNodes (node* &head, int k){
    node* prev = NULL;
    node* curr = head;
    node* next;
    int count = 0;
    while(curr != NULL || count<k){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next; 
    }

    if(next != NULL){
        head->next = reverseKNodes(next,k);
    }

    return prev;
}

void search(node* head, int key){
    node* temp = head;
    while(temp != NULL){
        if(temp->data == key){
            cout << key << " is present in the linked list" << endl;
            return;  
        }
        temp = temp->next;
    }
    cout << key << " is not present in the linked list" << endl;
}

void deletion(node* &head,int val){
    node*temp = head;
    if(head == NULL){
        return;
    }
    while(temp->next->data != val){
        temp = temp->next;
    }
    node* todelete = temp->next;
    temp->next = temp->next->next;
    delete todelete;

}

void deleteAtHead(node* &head){
    node* todelete = head;
    head = head->next;
    delete todelete;
}

void delIfOnlyOneNodePresent (node* &head , int val){
    if(head == NULL){
        return;
    }
    if(head->next == NULL){
        if (head->data == val) {
            deleteAtHead(head);
        }
        return;
    }
}

void display(node* head){
    node* temp = head;
    while(temp != NULL){
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    node* head = NULL;
    insertAtTail(head,2);
    insertAtTail(head,3);
    insertAtTail(head,4);
    insertAtTail(head,5);
    insertAtHead(head,1);
    display(head);
    node* newHead = reverseLL(head);
    display(newHead);
    // node * newHead = reverseRecursive(head);
    // display(newHead);
    // search(head,6);
    // deletion(head,3);
    // deleteAtHead(head);
    // display(head);
    return 0;
}
