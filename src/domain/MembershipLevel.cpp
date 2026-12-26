#include "domain/MembershipLevel.hpp"

#include <format>

void MembershipLevel::setId(int id) {
    id_ = id;
}

void MembershipLevel::setName(std::string name) {
    name_ = std::move(name);
}

void MembershipLevel::setDescription(std::string description) {
    description_ = std::move(description);
}

std::string MembershipLevel::toString() const {
    return std::format("MembershipLevel[id={},name={},description={}]", id_, name_, description_);
}

MembershipLevel::MembershipLevelBuilder MembershipLevel::builder() {
    return MembershipLevelBuilder{};
}

MembershipLevel::MembershipLevelBuilder& MembershipLevel::MembershipLevelBuilder::id(int id) {
    id_ = id;
    return *this;
}

MembershipLevel::MembershipLevelBuilder& MembershipLevel::MembershipLevelBuilder::name(std::string name) {
    name_ = std::move(name);
    return *this;
}

MembershipLevel::MembershipLevelBuilder& MembershipLevel::MembershipLevelBuilder::description(std::string description) {
    description_ = std::move(description);
    return *this;
}

MembershipLevel MembershipLevel::MembershipLevelBuilder::build() const {
    MembershipLevel membershipLevel;
    membershipLevel.setId(id_);
    membershipLevel.setName(std::move(name_));
    membershipLevel.setDescription(std::move(description_));
    return membershipLevel;
}