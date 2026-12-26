#pragma once

#include "conditions/UserPredicate.hpp"
#include "domain/Recommendation.hpp"

#include <map>

class RecommendationRepository {
public:
	Recommendations getForUser(const User& user) const;
	static RecommendationRepository& getInstance();

protected:
	RecommendationRepository();

private:
	std::map<Recommendation, UserPredicate> recommendationsByRole_;
	static RecommendationRepository instance_;
};