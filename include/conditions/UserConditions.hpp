#pragma once

#include "conditions/UserPredicate.hpp"

#include <vector>

namespace UserConditions {
	bool isPower(const User& user);
	bool isNotAdmin(const User& user);
	bool isIdEven(const User& user);
	UserPredicate allOf(std::vector<UserPredicate> predicates);
}
