#include <iostream>
using namespace std;

// Node structure for the doubly linked list
struct Node {
    int val;
    Node* next;
    Node* prev;

    Node(int value) {
        val = value;
        next = nullptr;
        prev = nullptr;
    }
};

// Function to insert a node at the end of the doubly linked list
void insertAtEnd(Node* &head, int val) {
    Node* node = new Node(val);
    
    if (head == nullptr) {
        head = node;
        return;
    }
    
    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    
    temp->next = node;
    node->prev = temp;
}

// Function to insert a node at the beginning of the doubly linked list
void insertAtBeginning(Node* &head, int val) {
    Node* node = new Node(val);
    
    if (head == nullptr) {
        head = node;
        return;
    }
    
    node->next = head;
    head->prev = node;
    head = node;
}

// Function to insert a node at a given position in the doubly linked list
void insertAtPosition(Node* &head, int val, int position) {
    Node* node = new Node(val);
    
    if (position == 0) {
        insertAtBeginning(head, val);
        return;
    }
    
    Node* temp = head;
    int currentPosition = 0;
    
    // Traverse to the desired position
    while (temp != nullptr && currentPosition < position - 1) {
        temp = temp->next;
        currentPosition++;
    }
    
    if (temp == nullptr) {
        cout << "Position out of bounds, inserting at the end instead." << endl;
        insertAtEnd(head, val);
    } else {
        node->next = temp->next;
        node->prev = temp;
        
        if (temp->next != nullptr) {
            temp->next->prev = node;
        }
        temp->next = node;
    }
}

// Function to delete a node from the end of the doubly linked list
void deleteAtEnd(Node* &head) {
    if (head == nullptr) {
        cout << "The list is empty, nothing to delete." << endl;
        return;
    }
    
    if (head->next == nullptr) {  // Only one node in the list
        delete head;
        head = nullptr;
        return;
    }
    
    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    
    temp->prev->next = nullptr;
    delete temp;
}

// Function to delete a node from the beginning of the doubly linked list
void deleteAtBeginning(Node* &head) {
    if (head == nullptr) {
        cout << "The list is empty, nothing to delete." << endl;
        return;
    }
    
    Node* temp = head;
    head = head->next;
    
    if (head != nullptr) {
        head->prev = nullptr;
    }
    
    delete temp;
}

// Function to delete a node at a given position
void deleteAtPosition(Node* &head, int position) {
    if (head == nullptr) {
        cout << "The list is empty, nothing to delete." << endl;
        return;
    }
    
    if (position == 0) {
        deleteAtBeginning(head);
        return;
    }
    
    Node* temp = head;
    int currentPosition = 0;
    
    // Traverse to the desired position
    while (temp != nullptr && currentPosition < position) {
        temp = temp->next;
        currentPosition++;
    }
    
    if (temp == nullptr) {
        cout << "Position out of bounds, nothing to delete." << endl;
    } else {
        if (temp->next != nullptr) {
            temp->next->prev = temp->prev;
        }
        
        if (temp->prev != nullptr) {
            temp->prev->next = temp->next;
        }
        
        delete temp;
    }
}

// Function to print the doubly linked list
void printList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Node* head = nullptr;
    
    insertAtEnd(head, 10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);
    printList(head);  // Output: 10 20 30

    insertAtBeginning(head, 5);
    printList(head);  // Output: 5 10 20 30

    insertAtPosition(head, 15, 2);
    printList(head);  // Output: 5 10 15 20 30

    deleteAtEnd(head);
    printList(head);  // Output: 5 10 15 20

    deleteAtBeginning(head);
    printList(head);  // Output: 10 15 20

    deleteAtPosition(head, 1);
    printList(head);  // Output: 10 20

    deleteAtPosition(head, 5);  // Out of bounds
    printList(head);  // Output: 10 20

    return 0;
}
