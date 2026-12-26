#include "dao/RecommendationDAO.hpp"
#include "dao/UserDAO.hpp"

#include <iostream>

int main() {
  auto r{ RecommendationDAO::getAll() };

  for (const auto& recommendation : r)
    std::cout << recommendation.toString() << '\n';

  auto users{ UserDAO::getAll() };

  for (const auto& user : users)
    std::cout << user.toString() << '\n';

  return 0;
}