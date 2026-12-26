#include "reports/RecommendationReport.hpp"
#include "services/RecommendationService.hpp"

int main() {
  const User user1(1, UserTypes::Type::REGULAR);
  const User user2(2, UserTypes::Type::ADMIN);

  const RecommendationService recommendationService;
  const Recommendations recommendations1{recommendationService.getRecommendationsByUser(user1)};
  const Recommendations recommendations2{recommendationService.getRecommendationsByUser(user2)};

  const RecommendationReport recommendationReport;
  recommendationReport.print("user1", user1, recommendations1);
  recommendationReport.print("user2", user2, recommendations2);

  return 0;
}