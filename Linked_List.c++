#include<iostream>
using namespace std;


class Node{
    public:
        int Data;
        Node *next;
        Node(int val){
            Data = val;
            next =  nullptr;
        }
};
class LinkedList {
    public:
        Node *head;
        LinkedList (){
            head = nullptr;
        }
    void createNode(int val){
        Node* newNode = new Node(val); 
        if (head == nullptr) {          
            head = newNode;
        } else {                        
            Node* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;       
        }
    }
    void DelHead(){ 
        if (!head){
            return;
        }
        Node * temp = head;
        head = head->next;
        delete temp;
    }
    void printList(){
        Node* temp = head;
        while (temp != nullptr){
            cout << temp -> Data << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int main (){
    LinkedList list;
    list.createNode(1);
    list.createNode(1);
    list.createNode(2);
    cout << "danh sach ban dau" << endl; 
    list.printList();
    cout << "danh sach luc sau" << endl;
    list.DelHead();
    list.printList();
    return 0;
}



