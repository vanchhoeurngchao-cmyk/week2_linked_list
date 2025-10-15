#include "class.hpp"

int main(){
    LinkedList list;

    //Challenge 1 — Insert at the Front
    list.insertFront(2);
    list.insertFront(1);
    cout << "Size of list: "<<list.size()<<endl;
    list.display();
    cout << "Output of Challenge 1 — Insert at the Front\n" << endl;
    //Expected: 1->2

    
    //Challenge 2 — Insert at the End
    list.insertBack(3);
    list.insertBack(4);
    cout << "Size of list: "<<list.size()<<endl;
    list.display();
    cout << "Output of Challenge 2 — Insert at the End\n" << endl;
    //Expected: 1->2->3->4


    //Challenge 3 — Insert in the Middle
    list.insertByPos(0,1);
    cout << "Size of list: "<<list.size()<<endl;
    list.display();
    cout << "Output of Challenge 3 — Insert in the Middle\n" << endl;
    // Expected: 1->0->2->3->4


    //Challenge 4 — Delete from the Front
    list.deleteFront();
    cout << "Size of list: "<<list.size()<<endl;
    list.display();
    cout << "Output of Challenge 4 — Delete from the Front\n" << endl;
    //Expected: 0->2->3->4


    //Challenge 5 — Delete from the End
    list.deleteBack();
    cout << "Size of list: "<<list.size()<<endl;
    list.display();
    cout << "Output of Challenge 5 — Delete from the End\n" << endl;
    //Expected: 0->2->3 


    //Challenge 6 — Delete from the Middle
    list.deleteByPos(1);
    cout << "Size of list: "<<list.size()<<endl;
    list.display();
    cout << "Output of Challenge 6 — Delete from the Middle\n" << endl;
    //Expected: 0->3


    //Challenge 7 — Traverse / Display all elements
    list.display();
    cout << "Output of Challenge 7 — Traverse / Display all elements\n" << endl;
    //Expected: 0->3


    //Challenge 8 — Swap Two Nodes
    list.swapTwoNode(0, 3);
    list.display();
    cout << "Output of Challenge 8 — Swap Two Nodes\n" << endl;
    //Expected: 3->0


    //Challenge 9 — Search in Linked List
    int index = list.searchForValue(8);
    if(index == -1){
        cout << "Not found!\n";
    }else{
        cout << "Index of 8 is: " << index << "\n";
    }
    cout << "Output of Challenge 9 — Search in Linked List\n" << endl;
    //Expected: Not found
}