#include <iostream>
#include <ostream>
#include "./structs/no.cpp"
#include "./structs/tree.cpp"

int main() {
    std::cout << "Hello World!" << std::endl;

    Tree<int> miniTree = Tree<int>( NULL, nullptr, nullptr);

    const int TAM = 9;

    int list[TAM] = {5, 2, 7, 6, 1, 3, 9, 4, 8};

    for (int i = 0; i < TAM; i++) {
        miniTree.insert_bst(list[i]);
    }

    miniTree.printTree();
    return 0;
}
