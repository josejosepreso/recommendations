#include "reports/RecommendationReport.hpp"
#include "services/RecommendationService.hpp"

#include "util/DBConnection.hpp"

#include <iostream>

int main() {
  const User user1(1, UserTypes::Type::REGULAR);
  const User user2(2, UserTypes::Type::ADMIN);

  const RecommendationService recommendationService;
  const Recommendations recommendations1{recommendationService.getRecommendationsByUser(user1)};
  const Recommendations recommendations2{recommendationService.getRecommendationsByUser(user2)};

  const RecommendationReport recommendationReport;
  recommendationReport.print("user1", user1, recommendations1);
  recommendationReport.print("user2", user2, recommendations2);

  DBConnection& db{ DBConnection::getInstance() };
  auto r{ db.query("select recommendation_id, description from recommendations.recommendations") };

  for (auto row : r)
    std::cout << "Recommendation ID: " << row["recommendation_id"].c_str() << "Description: " << row["description"].c_str() << '\n';

  return 0;
}