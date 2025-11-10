#pragma once

template<typename T>
struct NoTree {
    T data;

    NoTree<T> *left;
    NoTree<T> *right;

    explicit NoTree(T d) : data(d), left(nullptr), right(nullptr) {
    }
};