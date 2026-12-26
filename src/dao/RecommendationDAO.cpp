#include "dao/RecommendationDAO.hpp"
#include "domain/Recommendation.hpp"
#include "util/DBConnection.hpp"

#include <vector>
#include <pqxx/pqxx>

Recommendations RecommendationDAO::getAll() {
  DBConnection& db{ DBConnection::getInstance() };

  const std::string sql =
    "select r.recommendation_id as recommendation_id, \
    		r.description as description, \
    		r.recommendation_type_id as recommendation_type_id, \
    		rt.name as recommendation_type_name, \
    		rt.description as recommendation_type_description \
    from recommendations.recommendations r \
    inner join recommendations.recommendation_types rt \
    on r.recommendation_type_id = rt.id";

  pqxx::result r{ db.query(sql) };

  Recommendations recommendations;

  for (auto row : r) {
    const RecommendationType recommendationType = RecommendationType::builder()
      .id(std::stoi(row["recommendation_type_id"].c_str()))
      .name(row["recommendation_type_name"].c_str())
      .description(row["recommendation_type_description"].c_str())
      .build();

    const Recommendation recommendation = Recommendation::builder()
      .id(std::stoi(row["recommendation_id"].c_str()))
      .description(row["description"].c_str())
      .type(std::move(recommendationType))
      .build();

      recommendations.push_back(recommendation);
  }

  return recommendations;
}