#include "dao/RecommendationDAO.hpp"

#include <iostream>

int main() {
  auto r{ RecommendationDAO::getAll() };

  for (auto recommendation : r)
    std::cout << recommendation.toString() << '\n';

  return 0;
}