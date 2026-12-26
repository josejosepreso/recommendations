#include "domain/Recommendation.hpp"

#include <format>

Recommendation::Recommendation(int id, std::string description, RecommendationType recommendationType)
	: id_(id)
	, description_(description)
	, type_(recommendationType) {}

void Recommendation::setId(int id) {
	id_ = id;
}

void Recommendation::setDescription(std::string description) {
	description_ = std::move(description);
}

void Recommendation::setType(RecommendationType type) {
	type_ = std::move(type);
}

bool Recommendation::operator <(const Recommendation& other) const {
	return id_ < other.id_;
}

std::string Recommendation::toString() const {
	return std::format("Recommendation[id={},description={},type={}]", id_, description_, type_.toString());
}

int Recommendation::getId() const {
	return id_;
}

RecommendationType Recommendation::getType() const {
	return type_;
}

Recommendation::RecommendationBuilder Recommendation::builder() {
    return RecommendationBuilder{};
}

Recommendation::RecommendationBuilder& Recommendation::RecommendationBuilder::id(int id) {
	id_ = id;
	return *this;
}

Recommendation::RecommendationBuilder& Recommendation::RecommendationBuilder::description(std::string description) {
	description_ = std::move(description);
	return *this;
}

Recommendation::RecommendationBuilder& Recommendation::RecommendationBuilder::type(RecommendationType type) {
	type_ = std::move(type);
	return *this;
}

Recommendation Recommendation::RecommendationBuilder::build() const {
	Recommendation recommendation;
	recommendation.setId(id_);
	recommendation.setDescription(std::move(description_));
	recommendation.setType(std::move(type_));
	return recommendation;
}