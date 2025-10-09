#pragma once
#include <iostream>
#include <functional>

constexpr size_t INITIAL_SIZE = 10;

//for now will contain only numbers (<int, int>). To be extended to template in future
template <typename Key_t, typename Value_t>
class UnorderedMap {
    size_t size = INITIAL_SIZE;
    Key_t* keys = new Key_t[INITIAL_SIZE];
    Value_t* data = new Value_t[INITIAL_SIZE];
    bool* used = new bool[INITIAL_SIZE] { false };
    int itemsCount = 0;
    int resizeThreshold = INITIAL_SIZE*0.9;
    std::hash<Key_t> hasher;
    int baseHash(Key_t key, int i);
    int hash(Key_t key, int i = 0);
    void insertWithoutResize(Key_t key, Value_t value);
    void increaseSize();

    public:
    void insert(Key_t key, Value_t value);
    void set(Key_t key, Value_t value);
    void log();
    Value_t operator[](Key_t key);

    ~UnorderedMap();
};

#include "../unorderedMap.tpp"