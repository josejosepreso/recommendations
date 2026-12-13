#include "reports/OFRecommendationsReport.hpp"

#include <format>
#include <iostream>

void OFRecommendationsReport::print(const std::string& label, const User& user, const Recommendations& recommendations) const {
	std::cout << std::format("Recommendations for {}({}): ", label, user.toString());
	for (const auto& recommendation : recommendations)
		if (recommendation.getType() == RecommendationTypes::Type::OF)
			std::cout << recommendation.toString() << ", ";
	std::cout << '\n';
}
