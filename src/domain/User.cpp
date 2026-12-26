#include "domain/User.hpp"

#include <format>

int User::getId() const {
	return id_;
}

UserType User::getUserType() const {
    return userType_;
}

void User::setId(int id) {
    id_ = id;
}

void User::setUserType(UserType userType) {
	userType_ = std::move(userType);
}

void User::setMembershipLevel(MembershipLevel membershipLevel) {
	membershipLevel_ = std::move(membershipLevel);
}

void User::setLoginCount(int loginCount) {
	loginCount_ = loginCount;
}

void User::setAverageSessionMinutes(double avg) {
	averageSessionMinutes_ = avg;
}

void User::setActive(bool active) {
	active_ = active;
}

std::string User::toString() const {
    return std::format("User[id={},userType={},membershipLevel={},loginCount={},averageSessionMinutes={},isActive={}]",
		id_, userType_.toString(), membershipLevel_.toString(), loginCount_, averageSessionMinutes_, active_);
}

User::UserBuilder User::builder() {
    return UserBuilder{};
}

User::UserBuilder& User::UserBuilder::id(int id) {
	id_ = id;
	return *this;
}

User::UserBuilder& User::UserBuilder::userType(UserType type) {
	userType_ = std::move(type);
    return *this;
}

User::UserBuilder& User::UserBuilder::membershipLevel(MembershipLevel m) {
	membershipLevel_ = std::move(m);
    return *this;
}

User::UserBuilder& User::UserBuilder::loginCount(int c) {
	loginCount_ = c;
    return *this;
}

User::UserBuilder& User::UserBuilder::averageSessionMinutes(double d) {
	averageSessionMinutes_ = d;
    return *this;
}

User::UserBuilder& User::UserBuilder::active(bool b) {
	active_ = b;
    return *this;
}

User User::UserBuilder::build() const {
	User user;
	user.setId(id_);
	user.setUserType(userType_);
	user.setMembershipLevel(membershipLevel_);
	user.setLoginCount(loginCount_);
	user.setAverageSessionMinutes(averageSessionMinutes_);
	user.setActive(active_);
	return user;
}