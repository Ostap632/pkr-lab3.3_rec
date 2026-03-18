#include <iostream>

using namespace std;

struct Elem {
    Elem* next;
    Elem* prev;
    int info;
};

void enqueue(Elem*& first, Elem*& last, int value) {
    Elem* tmp = new Elem;
    tmp->info = value;
    tmp->next = NULL;
    tmp->prev = last;
    if (last != NULL) {
        last->next = tmp;
    }
    last = tmp;
    if (first == NULL) {
        first = tmp;
    }
}

void splitRecursive(Elem* L, Elem*& L1_first, Elem*& L1_last, Elem*& L2_first, Elem*& L2_last) {
    if (L == NULL) {
        return;
    }
    if (L->info > 0) {
        enqueue(L1_first, L1_last, L->info);
    }
    else if (L->info < 0) {
        enqueue(L2_first, L2_last, L->info);
    }
    splitRecursive(L->next, L1_first, L1_last, L2_first, L2_last);
}

void printRecursive(Elem* L) {
    if (L == NULL) {
        cout << endl;
        return;
    }
    cout << L->info << " ";
    printRecursive(L->next);
}

void deleteRecursive(Elem*& L) {
    if (L == NULL) {
        return;
    }
    Elem* tmp = L->next;
    delete L;
    L = tmp;
    deleteRecursive(L);
}

int main() {
    Elem* L_first = NULL;
    Elem* L_last = NULL;

    int n, val;
    cout << "Enter the number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> val;
        enqueue(L_first, L_last, val);
    }

    Elem* L1_first = NULL;
    Elem* L1_last = NULL;
    Elem* L2_first = NULL;
    Elem* L2_last = NULL;

    splitRecursive(L_first, L1_first, L1_last, L2_first, L2_last);

    cout << "Original list L: ";
    printRecursive(L_first);

    cout << "List L1 (positive values): ";
    printRecursive(L1_first);

    cout << "List L2 (negative values): ";
    printRecursive(L2_first);

    deleteRecursive(L_first);
    deleteRecursive(L1_first);
    deleteRecursive(L2_first);

    return 0;
}