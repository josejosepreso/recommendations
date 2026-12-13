#include "services/RecommendationService.hpp"

Recommendations RecommendationService::getRecommendationsByUser(const User& user) const {
	return repository_.getForUser(user);
}
