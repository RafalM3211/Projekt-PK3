#include <iostream>
#include "./headers/unorderedMap.h"


int main() {
  std::cout << "Hello wordl!" << std::endl;
  UnorderedMap map;
  map.insert(4, 9);
  map.insert(2, 7);
  map.insert(12, 4);
  map.insert(0, 1);
  map.log();
  std::cout << map[0] << std::endl;
  return 0;
}