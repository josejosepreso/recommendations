#include "domain/User.hpp"

#include <format>

User::User(int id, UserTypes::Type userType)
	: id_(id)
	, userType_(userType) {}

int User::getId() const {
	return id_;
}

UserTypes::Type User::getUserType() const {
	return userType_;
}

std::string User::toString() const {
	return std::format("User[id={},userType={}]", id_, UserTypes::toString(userType_));
}
