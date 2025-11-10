
#include <iostream>

template <typename T>
struct No {
    T data;

    No* next;
    No* previous;

    explicit No(T d, No* p, No* previous) : data(d), next(p), previous(p) {}

    No<T>* searchOrder() {
        No<T>* aux = this;

        while (aux->next != nullptr) {
            aux = aux->next;
        }

        return aux;
    }

    No<T>* searchHome() {
        No<T>* aux = this;

        while (aux->previous != nullptr) {
            aux = aux->previous;
        }

        return aux;
    }

    void append(T d) {
        No<T>* no = new No<T>(d, nullptr, nullptr);

        No<T>* aux = searchOrder();

        no->previous = aux;
        aux->next = no;
    }

    void seeAll() {
        int i = 0;
        No<T>* aux = searchHome();

        std::cout << "=== Init List ===" << std::endl;
        while (aux != nullptr) {
            std::cout << i++ << " ==> " << aux->data << std::endl;
            aux = aux->next;
        }
        std::cout << "=== End List ===" << std::endl;
    }

    No* searchData(T d) {
        No<T>* aux = searchHome();

        while (aux->data != d) {
            aux = aux->next;
        }

        if (aux->data == d) { return aux;}

        return nullptr;
    }

    bool searchRemove(T d) {
        No<T>* aux = searchData(d);

        if (aux == nullptr) { return false; }

        No<T>* p = aux->previous;
        No<T>* n = aux->next;

        p->next = n;
        n->previous = p;

        delete aux;
        aux = nullptr;

        return true;
    }
};