#pragma once

#include "domain/UserType.hpp"

#include <string>

class User {
public:
	User() = default;
	User(int id, UserTypes::Type userType);

	int getId() const;
	UserTypes::Type getUserType() const;
	std::string toString() const;

private:
	int id_ = 0;
	UserTypes::Type userType_ = UserTypes::Type::REGULAR;
};
