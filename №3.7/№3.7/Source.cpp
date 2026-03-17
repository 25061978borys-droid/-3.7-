#include <iostream>
#include <string>

using namespace std;


struct Node {
    int data;
    Node* next;
};

//  Функція додавання елемента в кінець списку
void addToTail(Node*& head, int value) {
    Node* newNode = new Node{ value, nullptr };
    if (head == nullptr) {
        head = newNode;
    }
    else {
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

//  Функція отримання значення елемента за індексами (рядок r, стовпець c)
int getElementAt(Node* head, int r, int c, int cols) {
    int targetIndex = r * cols + c;
    Node* curr = head;
    for (int i = 0; i < targetIndex && curr != nullptr; i++) {
        curr = curr->next;
    }
    return (curr != nullptr) ? curr->data : 0;
}

//  Функція виведення списку на екран
void printList(Node* head, string title) {
    cout << title << ": ";
    if (head == nullptr) {
        cout << "порожній";
    }
    Node* curr = head;
    while (curr != nullptr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
}


Node* buildTransposedList(Node* head, int rows, int cols) {
    Node* newHead = nullptr;
    for (int j = 0; j < cols; j++) {
        for (int i = 0; i < rows; i++) {
            int val = getElementAt(head, i, j, cols);
            addToTail(newHead, val);
        }
    }
    return newHead;
}


Node* buildDiagonalList(Node* head, int rows, int cols) {
    Node* newHead = nullptr;
    int dimension = (rows < cols) ? rows : cols;
    for (int i = 0; i < dimension; i++) {
        int val = getElementAt(head, i, i, cols);
        addToTail(newHead, val);
    }
    return newHead;
}

int main() {
   
    int rows = 3;
    int cols = 3;
    int matrixData[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };

    Node* originalList = nullptr;

    // Формуємо вхідний список із масиву
    for (int i = 0; i < rows * cols; i++) {
        addToTail(originalList, matrixData[i]);
    }

    printList(originalList, "Entered matrix (Matrix)");

    Node* transposedList = buildTransposedList(originalList, rows, cols);
    printList(transposedList, "Transported matrix");

    Node* diagonalList = buildDiagonalList(originalList, rows, cols);
    printList(diagonalList, "Diagonal elements");

    return 0;
}