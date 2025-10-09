#pragma once
#include <iostream>
#define INITIAL_SIZE 10

//for now will contain only numbers (<int, int>). To be extended to template in future
class UnorderedMap {
    size_t size = INITIAL_SIZE;
    int* keys = new int[INITIAL_SIZE] { 0 };
    int* data = new int[INITIAL_SIZE] { 0 };
    bool* used = new bool[INITIAL_SIZE] { false };
    int itemsCount = 0;
    int resizeThreshold = INITIAL_SIZE*0.9;
    int baseHash(int key, int i);
    int hash(int key, int i = 0);
    void insertWithoutResize(int key, int value);
    void increaseSize();

    public:
    void insert(int key, int value);
    void set(int key, int value);
    void log();

    int operator[](int key);

    ~UnorderedMap();
};