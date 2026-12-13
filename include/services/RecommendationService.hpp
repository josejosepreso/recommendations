#pragma once

#include "repositories/RecommendationRepository.hpp"

class RecommendationService {
public:
	Recommendations getRecommendationsByUser(const User& user) const;

private:
	RecommendationRepository repository_;
};
