#pragma once

#include "domain/UserType.hpp"
#include "domain/MembershipLevel.hpp"

#include <string>
#include <vector>

class User {
public:
    User() = default;

	int getId() const;
	UserType getUserType() const;

	void setId(int id);
	void setUserType(UserType userType);
	void setMembershipLevel(MembershipLevel membershipLevel);
	void setLoginCount(int loginCount);
	void setAverageSessionMinutes(double avg);
	void setActive(bool active);

	std::string toString() const;

	class UserBuilder;
	static UserBuilder builder();

private:
    int id_;
    UserType userType_;
    MembershipLevel membershipLevel_;

    int loginCount_;
    double averageSessionMinutes_;
    bool active_;
};

class User::UserBuilder {
public:
	UserBuilder& id(int id);
	UserBuilder& userType(UserType userType);
	UserBuilder& membershipLevel(MembershipLevel membershipLevel);
	UserBuilder& loginCount(int loginCount);
	UserBuilder& averageSessionMinutes(double averageSessionMinutes);
	UserBuilder& active(bool active);

	User build() const;

private:
    int id_;
    UserType userType_;
    MembershipLevel membershipLevel_;

    int loginCount_;
    double averageSessionMinutes_;
    bool active_;
};

using Users = std::vector<User>;