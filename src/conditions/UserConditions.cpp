#include "conditions/UserConditions.hpp"

#include <algorithm>

namespace UserConditions {
	bool isAdmin(const User& user) {
		return user.getUserType() == UserTypes::Type::ADMIN;
	}

	bool isNotAdmin(const User& user) {
		return !isAdmin(user);
	}

	bool isIdEven(const User& user) {
		return user.getId() % 2 == 0;
	}

	UserPredicate allOf(std::vector<UserPredicate> predicates) {
		// return [predicates = std::move(predicates)](const User& user) {
		return [=](const User& user) {
			return std::all_of(predicates.begin(), predicates.end(),
												 // & in capture list: access to original variables, not copies
												 [&](const UserPredicate& userPredicate) { return userPredicate(user); });
		};
	}
}
