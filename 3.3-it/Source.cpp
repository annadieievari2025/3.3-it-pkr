#include <iostream>
#include <Windows.h>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->prev = nullptr;
    newNode->next = nullptr;
    return newNode;
}

void append(Node*& head, int value) {
    Node* newNode = createNode(value);

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;
}

void printList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

bool hasEqualNeighbors(Node* head) {
    Node* temp = head;

    while (temp != nullptr && temp->next != nullptr) {
        if (temp->data == temp->next->data) {
            return true;
        }
        temp = temp->next;
    }

    return false;
}

int main() {
    SetConsoleOutputCP(1251);
    Node* head = nullptr;

    append(head, 1);
    append(head, 2);
    append(head, 2);
    append(head, 4);

    cout << "Список: ";
    printList(head);

    if (hasEqualNeighbors(head)) {
        cout << "Є сусідні однакові елементи" << endl;
    }
    else {
        cout << "Немає сусідніх однакових елементів" << endl;
    }

    return 0;
}