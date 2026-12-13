#include "domain/Recommendation.hpp"

#include <format>

Recommendation::Recommendation(int id, std::string description, RecommendationTypes::Type recommendationType)
	: id_(id)
	, description_(description)
	, type_(recommendationType) {}

bool Recommendation::operator <(const Recommendation& other) const {
	return id_ < other.id_;
}

std::string Recommendation::toString() const {
	return std::format("Recommendation[id={},description={},type={}]", id_, description_, RecommendationTypes::toString(type_));
}

RecommendationTypes::Type Recommendation::getType() const {
	return type_;
}
