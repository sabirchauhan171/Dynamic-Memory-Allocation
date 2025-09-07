#include<iostream>
using namespace std;


class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

class LinkedList {
private:
    Node* head;
    int count;

public:
    LinkedList() {
        head = NULL;
        count = 0;
    }

    void insertAtBeginning(int data) {
        Node* newNode = new Node(data);
        newNode->next = head;
        head = newNode;
        count++;
        cout << "Node inserted at beginning successfully." << endl;
    }


    void insertAtEnd(int data) {
        Node* newNode = new Node(data);
        if (head == NULL) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
        count++;
        cout << "Node inserted at end successfully." << endl;
    }

    void display() {
        if (head == NULL) {
            cout << "List is empty." << endl;
            return;
        }
        Node* temp = head;
        cout << "Linked List: ";
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    
    void search(int key) {
        Node* temp = head;
        int position = 1;
        while (temp != NULL) {
            if (temp->data == key) {
                cout << "Element " << key << " found at position " << position << "." << endl;
                return;
            }
            temp = temp->next;
            position++;
        }
        cout << "Element " << key << " not found in the list." << endl;
    }

    void deleteNode(int key) {
        if (head == NULL) {
            cout << "List is empty." << endl;
            return;
        }

        Node* temp = head;
        Node* prev = NULL;

        if (temp->data == key) {
            head = temp->next;
            delete temp;
            count--;
            cout << "Node with value " << key << " deleted successfully." << endl;
            return;
        }

        while (temp != NULL && temp->data != key) {
            prev = temp;
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Node with value " << key << " not found." << endl;
            return;
        }

        prev->next = temp->next;
        delete temp;
        count--;
        cout << "Node with value " << key << " deleted successfully." << endl;
    }


    void reverse() {
        Node* prev = NULL;
        Node* curr = head;
        Node* next = NULL;

        while (curr != NULL) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        head = prev;
        cout << "Linked list reversed successfully." << endl;
    }
};


int main() {
    LinkedList list;
    int choice, element;

    do {
        cout << "\n------ MENU ------" << endl;
        cout << "1. Insert at Beginning" << endl;
        cout << "2. Insert at End" << endl;
        cout << "3. Display List" << endl;
        cout << "4. Search Element" << endl;
        cout << "5. Delete Node" << endl;
        cout << "6. Reverse List" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter element to insert at beginning: ";
                cin >> element;
                list.insertAtBeginning(element);
                break;
            case 2:
                cout << "Enter element to insert at end: ";
                cin >> element;
                list.insertAtEnd(element);
                break;
            case 3:
                list.display();
                break;
            case 4:
                cout << "Enter element to search: ";
                cin >> element;
                list.search(element);
                break;
            case 5:
                cout << "Enter element to delete: ";
                cin >> element;
                list.deleteNode(element);
                break;
            case 6:
                list.reverse();
                break;
            case 0:
                cout << "Exited successfully..." << endl;
                break;
            default:
                cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
