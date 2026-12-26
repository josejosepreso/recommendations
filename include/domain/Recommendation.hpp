#pragma once

#include "domain/RecommendationType.hpp"

#include <vector>
#include <string>

class Recommendation {
public:
	Recommendation() = default;
	Recommendation(int id, std::string description, RecommendationType recommendationType);

	void setId(int id);
	void setDescription(std::string description);
	void setType(RecommendationType type);

	std::string toString() const;

	bool operator <(const Recommendation& other) const;
	int getId() const;
	RecommendationType getType() const;

	class RecommendationBuilder;
	static RecommendationBuilder builder();

private:
	int id_ = 0;
	std::string description_ = "";
	RecommendationType type_;
};

class Recommendation::RecommendationBuilder {
public:
	RecommendationBuilder& id(int id);
	RecommendationBuilder& description(std::string description);
	RecommendationBuilder& type(RecommendationType type);
	Recommendation build() const;

private:
	int id_;
	std::string description_;
	RecommendationType type_;
};

using Recommendations = std::vector<Recommendation>;