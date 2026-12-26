#pragma once

#include <string>

class RecommendationType {
public:
	RecommendationType() = default;

	void setId(int id);
	void setName(std::string name);
	void setDescription(std::string description);

	std::string toString() const;

	class RecommendationTypeBuilder;
	static RecommendationTypeBuilder builder();

private:
	int id_ = 0;
	std::string name_ = "";
	std::string description_ = "";
};

class RecommendationType::RecommendationTypeBuilder {
public:
	RecommendationTypeBuilder& id(int id);
	RecommendationTypeBuilder& name(std::string name);
	RecommendationTypeBuilder& description(std::string description);
	RecommendationType build() const;

private:
	int id_;
	std::string name_;
	std::string description_;
};