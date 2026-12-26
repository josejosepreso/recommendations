#include "services/RecommendationService.hpp"

RecommendationService::RecommendationService()
	: repository_(RecommendationRepository::getInstance()) {}

Recommendations RecommendationService::getRecommendationsByUser(const User& user) const {
	return repository_.getForUser(user);
}