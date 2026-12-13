#include "reports/RecommendationReport.hpp"

#include <format>
#include <iostream>

void RecommendationReport::print(const std::string& label, const User& user, const Recommendations& recommendations) const {
	std::cout << std::format("Recommendations for {}({}): ", label, user.toString());
	for (const auto& recommendation : recommendations)
		std::cout << recommendation.toString() << ", ";
	std::cout << '\n';
}
