#pragma once

#include "conditions/UserPredicate.hpp"
#include "domain/Recommendation.hpp"

#include <map>
#include <vector>

using Recommendations = std::vector<Recommendation>;

class RecommendationRepository {
public:
	RecommendationRepository();
	Recommendations getForUser(const User& user) const;

private:
	std::map<Recommendation, UserPredicate> recommendationsByRole_;
};
