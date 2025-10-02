#include <iostream>
#include<vector>
using namespace std;

//ARRAY IMPLEMENTATION 
void polyAddArray() {
    int n;
    cout << "Enter highest degree of polynomials: ";
    cin >> n;

    vector<int> poly1(n + 1), poly2(n + 1), sum(n + 1);

    cout << "Enter coefficients for Polynomial 1 (degree 0 to " << n << "):\n";
    for (int i = 0; i <= n; i++) cin >> poly1[i];

    cout << "Enter coefficients for Polynomial 2 (degree 0 to " << n << "):\n";
    for (int i = 0; i <= n; i++) cin >> poly2[i];

    for (int i = 0; i <= n; i++) sum[i] = poly1[i] + poly2[i];

    cout << "Sum: ";
    bool firstTerm = true;
    for (int i = n; i >= 0; i--) {
        if (sum[i] != 0) {
            if (!firstTerm) cout << " + ";
            cout << sum[i] << "x^" << i;
            firstTerm = false;
        }
    }
    cout << "\n";
}

//LINKED LIST
struct Node {
    int coeff, exp;
    Node* next;
    Node(int c, int e) : coeff(c), exp(e), next(nullptr) {}
};

Node* addPoly(Node* p1, Node* p2) {
    Node dummy(0, 0);
    Node* tail = &dummy;

    while (p1 && p2) {
        if (p1->exp == p2->exp) {
            int sumCoeff = p1->coeff + p2->coeff;
            if (sumCoeff != 0) {
                tail->next = new Node(sumCoeff, p1->exp);
                tail = tail->next;
            }
            p1 = p1->next;
            p2 = p2->next;
        } else if (p1->exp > p2->exp) {
            tail->next = new Node(p1->coeff, p1->exp);
            tail = tail->next;
            p1 = p1->next;
        } else {
            tail->next = new Node(p2->coeff, p2->exp);
            tail = tail->next;
            p2 = p2->next;
        }
    }

    while (p1) {
        tail->next = new Node(p1->coeff, p1->exp);
        tail = tail->next;
        p1 = p1->next;
    }
    while (p2) {
        tail->next = new Node(p2->coeff, p2->exp);
        tail = tail->next;
        p2 = p2->next;
    }
    return dummy.next;
}

void printPoly(Node* head) {
    bool firstTerm = true;
    while (head) {
        if (!firstTerm) cout << " + ";
        cout << head->coeff << "x^" << head->exp;
        firstTerm = false;
        head = head->next;
    }
    cout << "\n";
}

void polyAddLinkedList() {
    Node* poly1 = new Node(5, 2);
    poly1->next = new Node(4, 1);
    poly1->next->next = new Node(2, 0);

    Node* poly2 = new Node(3, 3);
    poly2->next = new Node(1, 1);
    poly2->next->next = new Node(7, 0);

    cout << "Poly1: ";
    printPoly(poly1);
    cout << "Poly2: ";
    printPoly(poly2);

    Node* sum = addPoly(poly1, poly2);
    cout << "Sum: ";
    printPoly(sum);
}

//MENU T
int main() {
    int choice;
    cout << "Polynomial Addition Methods:\n";
    cout << "1. Array Method\n";
    cout << "2. Linked List Method\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        polyAddArray();
    } else if (choice == 2) {
        polyAddLinkedList();
    } else {
        cout << "Invalid choice!\n";
    }
    return 0;
}
