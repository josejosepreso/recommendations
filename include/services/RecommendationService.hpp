#pragma once

#include "repositories/RecommendationRepository.hpp"

class RecommendationService {
public:
	RecommendationService();
	Recommendations getRecommendationsByUser(const User& user) const;

private:
	RecommendationRepository& repository_;
};