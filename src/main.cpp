#include "dao/UserDAO.hpp"

#include "services/RecommendationService.hpp"
#include "util/RecommendationsUtils.hpp"

#include <iostream>

int main() {
  RecommendationService service;

  auto users{ UserDAO::getAll() };

  for (const auto& user : users)
    std::cout << user.toString() << ": " << RecommendationsUtils::toString(service.getRecommendationsByUser(user)) << "\n\n\n";

  return 0;
}