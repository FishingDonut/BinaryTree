#include <iostream>

using namespace std;

template<typename T>
struct Tree {
    T data;

    Tree<T> *left;
    Tree<T> *right;

    explicit Tree(T data, Tree *l, Tree *r) : data(data), left(l), right(r) {
    }

    void insertL(T x) {
        if (left == nullptr) {
            Tree *aux = new Tree<T>(x, nullptr, nullptr);
            left = aux;
            delete aux;
            return;
        }

        if (right == nullptr) {
            Tree *aux = new Tree<T>(x, nullptr, nullptr);
            right = aux;
            delete aux;
            return;
        }

        left->insertL(x);
    }

    void insertR(T x) {
        if (right == nullptr) {
            Tree *aux = new Tree<T>(x, nullptr, nullptr);
            right = aux;
            delete aux;
            return;
        }

        if (left == nullptr) {
            Tree *aux = new Tree<T>(x, nullptr, nullptr);
            left = aux;
            delete aux;
            return;
        }

        right->insertR(x);
    }

    void insert_bst(T x) {
        if (!data) { data = x; }

        if (x == data) { return; }

        if (x < data) {
            if (left == nullptr) {
                left = new Tree<T>(x, nullptr, nullptr);
            } else {
                left->insert_bst(x);
            }
            return;
        }

        if (x > data) {
            if (right == nullptr) {
                right = new Tree<T>(x, nullptr, nullptr);
            } else {
                right->insert_bst(x);
            }
            return;
        }
    }

    void printTree() {
        cout << endl << "=======" << endl;
        cout << "Root: " << data << endl;
        cout << "  / \\" << endl;

        if (left != nullptr) {
            cout << left->data << "  ";
        } else {
            cout << "N/D" << "  ";
        }

        if (right != nullptr) {
            cout << right->data << endl;
        } else {
            cout << "N/D" << endl;
        }

        if (left != nullptr) {
            left->printTree();
        }

        if (right != nullptr) {
            right->printTree();
        }
    }
};
