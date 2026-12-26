#include "domain/UserType.hpp"

#include <format>

std::string UserType::getName() const {
    return name_;
}

void UserType::setId(int id) {
    id_ = id;
}

void UserType::setName(std::string name) {
    name_ = std::move(name);
}

void UserType::setDescription(std::string description) {
    description_ = std::move(description);
}

std::string UserType::toString() const {
    return std::format("UserType[id={},name={},description={}]", id_, name_, description_);
}

UserType::UserTypeBuilder UserType::builder() {
    return UserTypeBuilder{};
}

UserType::UserTypeBuilder& UserType::UserTypeBuilder::id(int id) {
    id_ = id;
    return *this;
}

UserType::UserTypeBuilder& UserType::UserTypeBuilder::name(std::string name) {
    name_ = std::move(name);
    return *this;
}

UserType::UserTypeBuilder& UserType::UserTypeBuilder::description(std::string description) {
    description_ = std::move(description);
    return *this;
}

UserType UserType::UserTypeBuilder::build() const {
    UserType userType;
    userType.setId(id_);
    userType.setName(std::move(name_));
    userType.setDescription(std::move(description_));
    return userType;
}