#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int data) {
        this->data = data;
        this->next = NULL;
        this->prev = NULL;
    }
};

class DoublyLinkedList {
private:
    Node* head;
    Node* tail;

public:
    DoublyLinkedList() {
        head = NULL;
        tail = NULL;
    }

    // function to insert a new node at the end of the list
    void insertNewNode(int data) {
        Node* newNode = new Node(data);
        if (head == NULL) {
            // if the list is empty, make newNode both the head and tail
            head = newNode;
            tail = newNode;
        } else {
            // if the list is not empty, insert at the end
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }


    // Function to display the list
    void display() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Destructor to clean up dynamically allocated memory
    ~DoublyLinkedList() {
        Node* temp = head;
        while (temp != NULL) {
            Node* toDelete = temp;
            temp = temp->next;
            delete toDelete;
        }
    }
};

int main() {
    DoublyLinkedList list;

    list.insertNewNode(10);
    list.insertNewNode(20);
    list.insertNewNode(30);

    list.display();
    return 0;
}
