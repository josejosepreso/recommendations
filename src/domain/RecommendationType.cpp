#include "domain/RecommendationType.hpp"

#include <format>

std::string RecommendationType::toString() const {
    return std::format("RecommendationType[id={},name={},description={}]", id_, name_, description_);
}

RecommendationType::RecommendationTypeBuilder RecommendationType::builder() {
    return RecommendationTypeBuilder{};
}

void RecommendationType::setId(int id) {
    id_ = id;
}

void RecommendationType::setName(std::string name) {
    name_ = std::move(name);
}

void RecommendationType::setDescription(std::string description) {
    description_ = std::move(description);
}

RecommendationType::RecommendationTypeBuilder& RecommendationType::RecommendationTypeBuilder::id(int id) {
    id_ = id;
    return *this;
}

RecommendationType::RecommendationTypeBuilder& RecommendationType::RecommendationTypeBuilder::name(std::string name) {
    name_ = std::move(name);
    return *this;
}

RecommendationType::RecommendationTypeBuilder& RecommendationType::RecommendationTypeBuilder::description(std::string description) {
    description_ = std::move(description);
    return *this;
}

RecommendationType RecommendationType::RecommendationTypeBuilder::build() const {
    RecommendationType recommendationType;
    recommendationType.setId(id_);
    recommendationType.setName(std::move(name_));
    recommendationType.setDescription(std::move(description_));
    return recommendationType;
}