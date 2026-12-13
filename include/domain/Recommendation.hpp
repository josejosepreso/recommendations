#pragma once

#include "domain/RecommendationType.hpp"

#include <string>

class Recommendation {
public:
	Recommendation() = default;
	Recommendation(int id, std::string description, RecommendationTypes::Type recommendationType);

	bool operator <(const Recommendation& other) const;
	std::string toString() const;
	RecommendationTypes::Type getType() const;

private:
	int id_ = 0;
	std::string description_ = "";
	RecommendationTypes::Type type_ = RecommendationTypes::Type::CLASSIC;
};
