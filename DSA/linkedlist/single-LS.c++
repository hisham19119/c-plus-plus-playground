#include <iostream>
using namespace std;

class LinkedList{
struct  Node {
    int val ;
    Node* next; 
};
Node* head = NULL;

public : 
void Append(int val){
    Node* newNode = new Node;
    (*newNode).val = val;
    (*newNode).next = NULL;

    if(head == NULL){
        head = newNode ;
    }
    else{
        Node* temp = head;
        while((*temp).next != NULL){
            temp = (*temp).next;
        }
        (*temp).next = newNode;
    }
};

void Display(){
    Node* temp = head;
    while(temp != NULL){
        cout<< (*temp).val << " ";
         temp = (*temp).next;
    }
}

void Delete(int val){
    Node* prev = head;
    Node* temp = head;

    if(head == NULL)
    return;

    while ((*temp).val != val)
    {
        prev = temp;
        temp = (*temp).next;
    }
    (*prev).next = (*temp).next;
    delete temp;
};

void Insert_at_pos(int val , int pos){
    
    Node* newNode  = new Node;
    (*newNode).val = val;
    (*newNode).next = NULL;

    if(pos == 0){
        newNode->next =head ;
        head = newNode;
    }

    Node* temp = head;
    for(int i = 0 ; i< pos-1 ; ++i){
        if(temp->next == NULL)
        break;
        temp = temp->next;
    }
    newNode->next = temp->next->next;
    temp->next = newNode;
}

void Remove_at_pos(int pos){
    
    if(head == NULL)
    return;
    
    if(pos = 0 ){
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    Node* temp = head;

    for(int i = 0 ; i < pos-1 ; ++i){
        temp= temp->next;
    }

    Node* temp2 = temp->next;
    temp->next = temp->next->next;
    delete temp2;
}

void reverse_LS(){
    if (head == NULL)
    return;
    Node* curr = head;
    Node* next = NULL;
    Node* prev= NULL;

    while (curr!=NULL)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
}

};


int main(){
    LinkedList list ;
    list.Append(1);
    list.Append(2);
    list.Append(3);
    list.Append(4);
    list.Append(5);
    list.Append(6);
    list.Append(7);
    list.Delete(2);
    list.Insert_at_pos(5 , 1);
    list.Remove_at_pos(1);
    list.reverse_LS();
    list.Display();


return 0 ;
}

