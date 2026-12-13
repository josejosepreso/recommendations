#pragma once

#include "reports/RecommendationReport.hpp"

class OFRecommendationsReport : public RecommendationReport {
public:
	void print(const std::string& label, const User& user, const Recommendations& recommendations) const;
};
