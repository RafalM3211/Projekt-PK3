#pragma once
#include <iostream>
#define INITIAL_SIZE 10

//for now will contain only numbers (<int, int>). To be extended to template in future
class UnorderedMap {
    int size = INITIAL_SIZE;
    int keys[INITIAL_SIZE] { 0 };
    int data[INITIAL_SIZE] { 0 };
    int baseHash(int key, int i = 0);
    int hash(int key, int i = 0);

    public:
    void insert(int key, int value);
    void set(int key, int value);
    void log();

    int& operator[](int key);
};