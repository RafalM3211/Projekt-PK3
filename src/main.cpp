#include <iostream>
#include "./headers/unorderedMap.h"


int main() {
  std::cout << "Hello wordl!" << std::endl;
  UnorderedMap map;
  map.insert(4, 9);
  map.insert(2, 7);
  std::cout << map[4] << std::endl;
  map.log();
  std::cout << map[4] << std::endl;
  return 0;
}