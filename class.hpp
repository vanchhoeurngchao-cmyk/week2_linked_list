#include <iostream>
#include <string>
using namespace std;

struct Node {
    int value;
    Node* next;
};

class LinkedList {
private:
    Node* head;
    Node* curr;
    int n;

public:
    LinkedList() {
        head = nullptr;
        n = 0;
    }

    int size() {
        return n;
    }

    //Challenge 1 — Insert at the Front
    void insertFront(int value) {
        Node* newNode = new Node{value, nullptr};
        newNode->next = head;
        head = newNode;
        n++;
    }

    void traverse() {
        curr = head;
        while (curr->next) {
            curr = curr->next;
        }
    }

    //Challenge 2 — Insert at the End
    void insertBack(int value) {
        if (n == 0) {
            insertFront(value);
            return;
        }
        traverse();
        Node* newNode = new Node{value, nullptr};
        curr->next = newNode;
        n++;
    }

    //Challenge 3 — Insert in the Middle
    void insertByPos(int value, int pos) {
        if (pos > n) {
            cout << "Out of node range!\n";
            return;
        }
        if (pos == 0) {
            insertFront(value);
            return;
        }
        if (pos == n) {
            insertBack(value);
            return;
        }
        curr = head;
        for (int i = 0; i < pos - 1; i++) {
            curr = curr->next;
        }
        Node* newNode = new Node{value, nullptr};
        newNode->next = curr->next;
        curr->next = newNode;
        n++;
    }

    //Challenge 4 — Delete from the Front
    void deleteFront() {
        if (n == 0) {
            cout << "No node to delete!\n";
            return;
        }
        Node* tmp = head;
        head = head->next;
        delete tmp;
        n--;
    }

    //Challenge 5 — Delete from the End
    void deleteBack() {
        if(n == 0){
            cout << "No node to delete!\n";
            return;
        }
        if(n == 1){
            deleteFront();
            return;
        }
        curr = head;
        while(curr->next->next){
            curr = curr->next;
        }
        delete curr->next;
        curr->next = nullptr;
        n--;
    }

    //Challenge 6 — Delete from the Middle
    void deleteByPos(int pos) {
        if(pos == 0){
            deleteFront();
            return;
        }    
        if(pos < 0 || pos >= n){
            cout << "Out of node range!\n";
            return;
        }
        if(pos == n - 1){
            deleteBack();
            return;
        }
        curr = head;
        for(int i = 0; i < pos - 1; i++){
            curr = curr->next;
        }
        Node* tmp = curr->next;
        curr->next = tmp->next;
        delete tmp;
        n--;
    }

    //Challenge 7 — Traverse / Display all elements
    void display() {
        curr = head;
        if (head == nullptr) {
            cout << "List is empty.\n";
            return;
        }
        while (curr->next) {
            cout << curr->value << "->";
            curr = curr->next;
        }
        cout << curr->value << endl;
    }

    //Challenge 8 — Swap Two Nodes
    void swapTwoNode(int node1, int node2) {
        Node* prev1 = nullptr;
        Node* curr1 = head;
        Node* prev2 = nullptr;
        Node* curr2 = head;

        while(curr1 && curr1->value != node1){
            prev1 = curr1;
            curr1 = curr1->next;
        }

        while(curr2 && curr2->value != node2){
            prev2 = curr2;
            curr2 = curr2->next;
        }

        if(!curr1 || !curr2){
            cout << "One or both nodes not found!\n";
            return;
        }

        if(prev1 != nullptr){
            prev1->next = curr2;
        }else{
            head = curr2;
        }
        if(prev2 != nullptr){
            prev2->next = curr1;
        }else{
            head = curr1;
        }

        Node* tmp = curr1->next;
        curr1->next = curr2->next;
        curr2->next = tmp;
    }

    //Challenge 9 — Search in Linked List
    int searchForValue(int target) {
        curr = head;
        int index = 0;
        while(curr != nullptr){
            if(curr->value == target){
                return index;
            }
            curr = curr->next;
            index++;
        }
        return -1;
    }
};
