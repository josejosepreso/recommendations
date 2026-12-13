#pragma once

#include "repositories/RecommendationRepository.hpp"

#include <string>

class RecommendationReport {
public:
	void print(const std::string& label, const User& user, const Recommendations& recommendations) const;
};
